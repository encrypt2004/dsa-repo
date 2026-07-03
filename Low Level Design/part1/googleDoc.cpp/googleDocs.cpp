#include<iostream>
#include<fstream>
#include<vector>

using namespace std;

class DocumentEditor{
private:

    // Stores all document elements (text + image paths)
    vector<string> DocumentElements;

    // Cached rendered document
    string renderedDocument;

public:

    // Add text as a plain string
    void addText(string text){
        DocumentElements.push_back(text);

        // New content added, old rendered version becomes invalid
        renderedDocument.clear();
    }

    // Add image path
    void addImage(string imagePath){
        DocumentElements.push_back(imagePath);

        // New content added, old rendered version becomes invalid
        renderedDocument.clear();
    }

    // Renders the document by checking the type of each element at runtime
    string renderDocument(){

        // Render only if cache is empty
        if(renderedDocument.empty()){

            string result;

            // Iterate through all document elements
            for(const auto& element : DocumentElements){

                // Check whether the element is an image
                // Logic:
                // 1. String length should be greater than 4
                // 2. Last 4 characters should be ".jpg" or ".png"
                if(element.size() > 4 &&
                  (element.substr(element.size()-4) == ".jpg" ||
                   element.substr(element.size()-4) == ".png"))
                {
                    result += "[Image: " + element + "]\n";
                }
                else{
                    result += element + "\n";
                }
            }

            // Save rendered result in cache
            renderedDocument = result;
        }

        return renderedDocument;
    }

    void saveToFile(){

        // Open file for writing
        ofstream file("document.txt");

        // Check whether file opened successfully
        if(file.is_open()){

            // First render the document
            // Then write the returned string into the file
            file << renderDocument();

            // Close file
            // It flushes buffered data to disk and releases resources
            file.close();

            cout << "Document saved to document.txt" << endl;
        }
        else{
            cout << "Error: Unable to open file for writing." << endl;
        }
    }
};

int main(){

    DocumentEditor editor;

    editor.addText("Hello, world!");
    editor.addImage("picture.jpg");
    editor.addText("This is a document editor.");

    // Display document on screen
    cout << editor.renderDocument() << endl;

    // Save document to file
    editor.saveToFile();

    return 0;
}