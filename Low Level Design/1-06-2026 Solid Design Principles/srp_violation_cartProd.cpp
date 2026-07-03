#include<iostream>
#include<vector>
using namespace std;

class Product{
    public:
    string name;
    double price;

    Product(string name, double price){
        this->name=name;
        this->price=price;
    }
};

class ShoppingCart{
    private:
    vector<Product*>products;
   
    public:
    void addProduct(Product* p){
        products.push_back(p);
    }

    const vector<Product*>& getProducts(){
        return products;
    }
    double calculateTotal(){
        double total=0;
        for(auto it:products){
            total +=it->price;
        }
        return total;
    }
    };
 class invoicePrinter{
    public:
       void printInvoice(ShoppingCart& cart){
            cout<<"Shopping Cart Invoice \n";
            
            for(auto p:cart.getProducts())
            cout<<p->name<<" - $"<<p->price<<endl;

            cout<<"Total:  $"<<cart.calculateTotal()<<endl;
       }
 };
 class ShoppingCartDB{
    public:
        void save(ShoppingCart& cart){
            cout<<"saving cart to database....\n";
        }
 };

 int main(){
     ShoppingCart cart;

     cart.addProduct(new Product("laptop",1500));
     cart.addProduct(new Product("mouse",50));

     invoicePrinter printer;
     printer.printInvoice(cart);

    ShoppingCartDB db;
    db.save(cart);

    return 0;
}