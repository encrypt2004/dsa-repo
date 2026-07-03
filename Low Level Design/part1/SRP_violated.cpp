#include<iostream>
#include<vector>
using namespace std;
 
// Product class representing any item of any ECommerce
  class Product{
    public:
       string name;
       double price;

      Product(string name, double price){
        this->name = name;
        this->price= price;
      }
  };

  // Violating SRP: ShoppingCart is handling multiple responsiblities
  class SHoppingCart{
      private:
        vector<Product*> products;

        public:
        void addProduct(Product *p)
        {
            products.push_back(p);
        }

        const vector<Product*>& getProducts(){
             return products;
        }

        //1. Calculate total price in cart.
        double calculateTotal(){
            double total=0;
            for(auto p:products)
            {
                total +=p->price;
            }
            return total;
        }

        //2. Violating SRP - Prints invoice (should be in a separe class)
         void printInvoice(){
            cout<<"Shopping Cart invoice\n";
            for(auto it:products)
            {
                cout<<it->name <<"- $ "<<it->price<<endl;
            }
            cout<<"Total price is :-"<<calculateTotal() <<endl;
         }


           // VIOLATION SRP - PRINT INVOICE (SHOULD BE IN A SEPARATE CLASS )
      void saveToDatabase(){
        cout<<"saving shopping cart ot database..."<< endl;
      }
  };

   

int main()
{
    SHoppingCart* cart=new SHoppingCart();

    cart->addProduct(new Product("Laptop",1500));
    cart->addProduct(new Product("mouse",50));

    cart->printInvoice();
    cart->saveToDatabase();

    return 0;
}