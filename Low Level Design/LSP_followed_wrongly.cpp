#include<iostream>
#include<vector>
#include <stdexcept>

using namespace std;

class Account{
    public: 
    virtual void deposit(double amount)=0;
    virtual void withdraw(double amount)=0;
};
class SavingAccount : public Account{
    private:
    double balance;
    public:
    SavingAccount(){
        balance=0;
    }
    void deposit(double amount){
        balance +=amount;
        cout<<"deposited \n";
    }

    void withdraw(double amount){
        if(balance>=amount){
            balance -=amount;
            cout<<"withdrawn :"<<amount<<" total amount  is :"<<balance<<endl;
        }
        else{
            cout<<"insufficient funds in saving account \n";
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
     void deposit(double amount){
        balance +=amount;
        cout<<"deposited \n";
    }

    void withdraw(double amount){
        if(balance>=amount){
            balance -=amount;
            cout<<"withdrawn :"<<amount<<" total amount  is :"<<balance<<endl;
        }
        else{
            cout<<"insufficient funds in saving account \n";
        }
    }
};

class FixedTermAccount :public Account{
    private :
     double balance;
     public:
     FixedTermAccount(){
         balance=0;
     }
     
     void deposit( double amount){
         balance +=amount;
         cout<<"deposited and current balance is: "<<balance;
     }
     void witdraw(double amount){
        throw logic_error("withdrwal not allowed in fixed term account");
     }
};

/* Bank Client */
class BankClient {
private:
    vector<Account*> accounts;

public:
    BankClient(vector<Account*> accounts) {
        this->accounts = accounts;
    }

    void processTransactions() {
        for (Account* acc : accounts) {
            acc->deposit(1000);

            // Withdraw only if supported
            WithdrawableAccount* wAcc =
                dynamic_cast<WithdrawableAccount*>(acc);

            if (wAcc) {
                wAcc->withdraw(500);
            } else {
                cout << "Withdrawal not supported for this account\n";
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
      client->ProcessTransactions();
      return 0;
}
