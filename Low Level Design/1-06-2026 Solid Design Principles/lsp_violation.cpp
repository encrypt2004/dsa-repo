#include<iostream>
#include<vector>
#include<stdexcept>
#include <typeinfo>

using namespace std;

class Account{
    public:
    virtual void deposit(double amount)=0;
    virtual void withdraw(double amount)=0;
    };

class SavingAccount: public Account{
    private:
     double balance;
    public:
     SavingAccount(){
        balance=0;
     }
     void deposit(double amount) override{
        balance +=amount;
        cout<<"deposited :"<< amount <<"in saving Account. New Balance is :"<<balance<<endl;
     }
     void withdraw(double amount) override{
        if(balance>=amount){
            balance -=amount;
            cout<<"Withdrawn: "<<amount<<" from saving Account . New Balance: "<<balance<<endl;
        }
        else{
            cout<<" Insufficient funds in Saving Account! \n";
        }
     }
};

class CurrentAccount : public Account{
    private:
     double balance;

     public:
     CurrentAccount(){
        balance=0;
     }
     void deposit(double amount) override{
        balance +=amount;
        cout<<"deposited :"<< amount <<"in Current Account. New Balance is :"<<balance<<endl;
     }
     void withdraw(double amount) override{
        if(balance>=amount){
            balance -=amount;
            cout<<"Withdrawn: "<<amount<<" from  Current Account. New Balance: "<<balance<<endl;
        }
        else{
            cout<<" Insufficient funds in Current Account! \n";
        }
    }
};
class FixedTermAccount : public Account{
    private :
    double balance;
    public:
     FixedTermAccount(){
        balance=0;
     }
     void deposit(double amount) override {
        balance += amount;
        cout << "Deposited: " << amount
             << " in Fixed Term Account. New Balance: "
             << balance << endl;
    }
  void withdraw(double amount){
     throw logic_error(
        "withdrawal not allowed in Fixed Term Account!"
     );
  }
};

// class BankClient{
//     private:
//      vector<Account*>accounts;

//      public:
//      BankClient(vector<Account*>accounts){
//            this->accounts=accounts;
//      }

//      void processTransactions(){
//         for(Account* acc:accounts){
//             acc->deposit(1000);

//              try{
//                 acc->withdraw(500);
//              }
//              catch(const logic_error& e){
//                 cout<<"Exception: "<<e.what()<<endl;
//              }
//         }
//      }
// };



//little edited version

class BankClient{
    private:
     vector<Account*>accounts;

     public:
     BankClient(vector<Account*>accounts){
           this->accounts=accounts;
     }

     void processTransactions(){
        for(Account* acc:accounts){
            acc->deposit(1000);
             //checking accoutn type explicitly
             // aaha pe OPEN CLOSE VIOLETED HUA BECOZ code me aa kr change krna hua , jb ki extend krna tha                          
    if(typeid(*acc)==typeid(FixedTermAccount)){
        cout<<" Skipping withdrawal for Fixed term account. \n";
    }
    else{
             try{
                acc->withdraw(500);
             }
             catch(const logic_error& e){
                cout<<"Exception: "<<e.what()<<endl;
             }
         }
        }
     }
};

int main(){
    vector<Account*>accounts;

    accounts.push_back(new SavingAccount());
    accounts.push_back(new CurrentAccount());
    accounts.push_back(new FixedTermAccount());

    BankClient* client = new BankClient(accounts);

    client->processTransactions();

    return 0;
}

