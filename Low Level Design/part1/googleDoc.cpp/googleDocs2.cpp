#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

// ======================================================
// Abstract base class representing any document element
// ======================================================

class DocumentElement {
public:

    // Every document element must know how to render itself.
    virtual string render() = 0;

    virtual ~DocumentElement() {}
};

// ======================================================
// TextElement represents plain text in the document.
// ======================================================

class TextElement : public DocumentElement {
private:
    string text;

public:

    TextElement(string text) {
        this->text = text;
    }

    string render() override {
        return text;
    }
};

// ======================================================
// ImageElement represents an image using its file path.
// ======================================================

class ImageElement : public DocumentElement {
private:
    string imagePath;

public:

    ImageElement(string imagePath) {
        this->imagePath = imagePath;
    }

    string render() override {
        return "[Image: " + imagePath + "]";
    }
};

// ======================================================
// NewLineElement represents a line break in the document.
// ======================================================

class NewLineElement : public DocumentElement {
public:

    string render() override {
        return "\n";
    }
};

// ======================================================
// TabSpaceElement represents a tab space in the document.
// ======================================================

class TabSpaceElement : public DocumentElement {
public:

    string render() override {
        return "\t";
    }
};

// ======================================================
// Document class responsible for holding a collection
// of document elements.
// ======================================================

class Document {
private:

    vector<DocumentElement*> documentElements;

public:

    void addElement(DocumentElement* element) {
        documentElements.push_back(element);
    }

    // Renders the document by concatenating the render
    // output of all elements.
    string render() {

        string result;

        for(auto element : documentElements) {
            result += element->render();
        }

        return result;
    }

    ~Document() {

        for(auto element : documentElements) {
            delete element;
        }
    }
};

// ======================================================
// Persistence Interface
// ======================================================

class Persistence {
public:

    virtual void save(string data) = 0;

    virtual ~Persistence() {}
};

// ======================================================
// FileStorage implementation
// ======================================================

class FileStorage : public Persistence {
public:

    void save(string data) override {

        ofstream file("document.txt");

        if(file.is_open()) {

            file << data;

            file.close();

            cout << "Document saved to document.txt"
                 << endl;
        }
        else {

            cout << "Error: Unable to open file."
                 << endl;
        }
    }
};

// ======================================================
// Placeholder DBStorage implementation
// ======================================================

class DBStorage : public Persistence {
public:

    void save(string data) override {

        // Save to DB
        cout << "Saving document to database..."
             << endl;

        cout << data << endl;
    }
};

// ======================================================
// DocumentEditor class managing client interactions
// ======================================================

class DocumentEditor {

private:

    Document* document;

    Persistence* storage;

    string renderedDocument;

public:

    DocumentEditor(
        Document* document,
        Persistence* storage
    ) {
        this->document = document;
        this->storage = storage;
    }

    void addText(string text) {

        document->addElement(
            new TextElement(text)
        );
    }

    void addImage(string imagePath) {

        document->addElement(
            new ImageElement(imagePath)
        );
    }

    // Adds a new line to the document.
    void addNewLine() {

        document->addElement(
            new NewLineElement()
        );
    }

    // Adds a tab space to the document.
    void addTabSpace() {

        document->addElement(
            new TabSpaceElement()
        );
    }

    string renderDocument() {

        renderedDocument =
            document->render();

        return renderedDocument;
    }

    void saveDocument() {

        renderedDocument =
            document->render();

        storage->save(
            renderedDocument
        );
    }
};

// ======================================================
// Client usage example
// ======================================================

int main() {

    Document* document =
        new Document();

    Persistence* persistence =
        new FileStorage();

    // Persistence* persistence =
    // new DBStorage();

    DocumentEditor* editor =
        new DocumentEditor(
            document,
            persistence
        );

    // Simulate a client using the editor
    // with common text formatting features.

    editor->addText("Hello, world!");

    editor->addNewLine();

    editor->addText(
        "This is a real-world document editor example."
    );

    editor->addNewLine();

    editor->addTabSpace();

    editor->addText(
        "Indented text after a tab space."
    );

    editor->addNewLine();

    editor->addImage("picture.jpg");

    // Render and display the final document.

    cout << editor->renderDocument()
         << endl;

    editor->saveDocument();

    delete editor;
    delete persistence;
    delete document;

    return 0;
}