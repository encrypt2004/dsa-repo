#include <iostream>
#include <vector>
using namespace std;

// Product class representing any item in eCommerce.
class Product {
public:
    string name;
    double price;

    Product(string name, double price) {
        this->name = name;
        this->price = price;
    }
};

// 1. ShoppingCart: Only responsible for Cart related business logic.
class ShoppingCart {
private:
    vector<Product*> products; // Store heap-allocated products

public:
    // setter
    void addProduct(Product* p) {
        products.push_back(p);
    }

    //getter
    const vector<Product*>& getProducts() {
        return products;
    }

    // Calculates total price in cart.
    double calculateTotal() {
        double total = 0;

        for(auto p : products) {
            total += p->price;
        }

        return total;
    }
};

// shoppingCartPrinter: ONly responsible for printing invoices.

class ShoppingCartPrinter{
    private: 
      ShoppingCart* cart;
       
      public:
      ShoppingCartPrinter(ShoppingCart* cart){
        this->cart = cart;
      }

      void printInvoice(){
        cout<<" Shopping Cart Invoice: \n";
      
      for(auto p:cart->getProducts()){
        cout<< p->name <<"-$"<<cart->calculateTotal() <<endl;
      }
    }
};

//ShoppingCartStorage : Only responsible for saving cart to DB.

// class ShoppingCartStorage{
//     private:
//     ShoppingCart* cart;
    
//     public:
//     ShoppingCartStorage(ShoppingCart* cart){
//          this->cart = cart;
//     }
//     void saveToDatabase(){
//      cout << "Saving shopping cart to database..." << endl;
//     }
    // void saveToSql(){
    //     cout<<"Saving shopping cart to sql"<<endl;
    // }
    // void saveToFile(){
    //      cout<<"Saving shopping cart to filePersistent"<<endl;
    // }
//};

  class Persistence{
    public:
    virtual void save(ShoppingCart* cart)=0;
    virtual ~Persistence(){}
  };
  class SaveToSQL : public Persistence{
     public:
    void save(ShoppingCart* cart) override{
    cout<<"saving cart to SQL DB.."<<endl;
       }
  };
  class SaveToMongo: public  Persistence{
    public:
     void save(ShoppingCart* cart)override{
         cout<<"Saving cart to Mongo DB..."<<endl;
     }
  };
   class SaveToFile : public Persistence{
       void save(ShoppingCart* cart)override{
          cout<<"Saving cart to File..."<<endl;
       }
   };

int main(){
ShoppingCart* cart = new ShoppingCart();

cart->addProduct(new Product("laptop",1500));
cart->addProduct(new Product("Mouse",50));

ShoppingCartPrinter *printer= new ShoppingCartPrinter(cart);
printer->printInvoice();

// ShoppingCartStorage* db=new ShoppingCartStorage(cart);

//  Persistence* p;

//     SaveToSQL sql;
//     p = &sql;
//     p->save(cart);

//     SaveToMongo mongo;
//     p = &mongo;
//     p->save(cart);

//     SaveToFile file;
//     p = &file;
 // p->save(cart);



 //instead of doing above 

 Persistence * file=new SaveToFile();

 Persistence * mongo=new SaveToMongo();

 Persistence *  sql=  new SaveToSQL();

 // AAHA PE file, mongo, sql ek ptr variable hai jo object heap me store hai uske address  ko store kr rha hai

 file->save(cart);
 mongo->save(cart);
 sql->save(cart);

    return 0;
}