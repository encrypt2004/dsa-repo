#include <iostream>
#include <vector>
using namespace std;

// Product class
class Product {
public:
    string name;
    double price;

    Product(string name, double price) {
        this->name = name;
        this->price = price;
    }
};

// ShoppingCart → ONLY business logic
class ShoppingCart {
private:
    vector<Product*> products;

public:
    void addProduct(Product* p) {
        products.push_back(p);
    }

    const vector<Product*>& getProducts() const {
        return products;
    }

    double calculateTotal() const {
        double total = 0;
        for (auto p : products) {
            total += p->price;
        }
        return total;
    }
};

// ShoppingCartPrinter → ONLY printing logic
class ShoppingCartPrinter {
private:
    ShoppingCart* cart;

public:
    ShoppingCartPrinter(ShoppingCart* cart) {
        this->cart = cart;
    }

    void printInvoice() {
        cout << "----- Shopping Cart Invoice -----\n";
        for (auto p : cart->getProducts()) {
            cout << p->name << " - ₹" << p->price << endl;
        }
        cout << "Total Price: ₹" << cart->calculateTotal() << endl;
    }
};

// ShoppingCartStorage → ONLY persistence logic

 class Persistence {
    private:
     ShoppingCart* cart;

     public:
     virtual void save(ShoppingCart* cart) = 0; // Pure virtual function
 };

 class SQLPersistence : public Persistence{
    public:
    void save(ShoppingCart* cart) override{
        cout<<"saving shopping cart ot  SQL  DB..."<<endl;
    }
 };

 class MongoPersistence: public Persistence{
    public:
    void save(ShoppingCart* cart) override{
        cout<<"saving shopping cart to mongoDB......"<<endl;
    }
 };

 class FilePersistence:public Persistence{
    public:
     void save(ShoppingCart* cart) override{
        cout<<"saving shopping cart to file......"<<endl;
    }
 };





// class ShoppingCartStorage {
// private:
//     ShoppingCart* cart;

// public:
//     ShoppingCartStorage(ShoppingCart* cart) {
//         this->cart = cart;
//     }

//     void saveToDatabase() {
//         cout << "Saving shopping cart to database...\n";
//     }
//     // breaking the open close rule  by handling multiple classes 
//     void saveToSql(){
//         cout<<"Saving data to sql...\n";
//     }
//     void saveToFile(){
//         cout<<"Saving data to file....\n";
//     }
// };

int main() {
    ShoppingCart* cart = new ShoppingCart();

    cart->addProduct(new Product("Laptop", 15000));
    cart->addProduct(new Product("Mouse", 1500));

    ShoppingCartPrinter* printer = new ShoppingCartPrinter(cart);
    printer->printInvoice();

    Persistence* db=new SQLPersistence();
    Persistence* mongo= new MongoPersistence();
    Persistence* file=new FilePersistence();

    db->save(cart);
    mongo->save(cart);
    file->save(cart);
    // ShoppingCartStorage* storage = new ShoppingCartStorage(cart);
    // storage->saveToDatabase();
    
    // storage->saveToFile();
    // storage->saveToSql();

    return 0;
}
