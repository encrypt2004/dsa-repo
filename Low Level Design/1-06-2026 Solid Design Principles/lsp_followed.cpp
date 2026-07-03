#include<iostream>
#include<vector>
using namespace std;

class DepositOnlyAccount {
    public:
    virtual void deposit(double amount) = 0;
};

class WithdrawalAccount :public DepositOnlyAccount{
    public:
    virtual void withdraw(double amount)=0;
};

class SavingAccount : public WithdrawalAccount{
    private:
    double balance;
    
    public:
    SavingAccount(){
        balance=0;
    }
    void deposit(double amount) override{
        balance +=amount;
        cout<<"deposited amount is:"<<amount<<" now new balance is: "<<balance<<endl;
    }
    void withdraw(double amount) override{
        balance -=amount;
        cout<<"withdrawn amount is: "<<amount<<"now new Balance in Saving Account is: "<<balance<<endl;
    }
};
class CurrenctAccount : public WithdrawalAccount{
    private:
    double balance;
    public:
    CurrenctAccount()
    {
        balance=0;
    }
    void deposit(double amount) override{
        balance +=amount;
        cout<<"deposited amount is:"<<amount<<" now new balance in Current Account is: "<<balance<<endl;
    }
     void withdraw(double amount) override{
        balance -=amount;
        cout<<"withdrawn amount is: "<<amount<<"now new Balance in Current Account is: "<<balance<<endl;
    }
};

class FixedTermAccont: public DepositOnlyAccount{
    private :
    double balance;
    public:
    FixedTermAccont(){
        balance=0;
    }
    void deposit(double amount) override{
          balance +=amount;
           cout<<"deposited amount is:"<<amount<<" now new balance in Fixed term Account is: "<<balance<<endl;
    }
};



class BankClient{
    private:
vector<WithdrawalAccount*>withdrawalAccounts;
vector<DepositOnlyAccount*>depositOnlyAccounts;

public:
  BankClient(vector<WithdrawalAccount*>withdrawalAccounts,
  vector<DepositOnlyAccount*>depositOnlyAccounts
){
    this->withdrawalAccounts=withdrawalAccounts;
    this->depositOnlyAccounts=depositOnlyAccounts;
}
void processTransactions(){
      for(WithdrawalAccount* acc : withdrawalAccounts){
        acc->deposit(1000);
        acc->withdraw(500);
      }
      
      for(DepositOnlyAccount* acc:depositOnlyAccounts){
        acc->deposit(5000);
      }
  }
};


int main(){

    vector<WithdrawalAccount*> withdrawalAccounts;
    withdrawalAccounts.push_back(new SavingAccount());
    withdrawalAccounts.push_back(new CurrenctAccount());

    vector<DepositOnlyAccount*>depositOnlyAccounts;
    depositOnlyAccounts.push_back(new FixedTermAccont());

    BankClient* client = new BankClient(withdrawalAccounts,depositOnlyAccounts);
    client->processTransactions();

    return 0;
}