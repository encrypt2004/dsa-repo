#include<iostream>
using namespace std;

class User{
    public:
 // aha pe method ke run hone ke phle satisfied feel hona chaiye
    virtual void setPassword(string password){
        if(password.length()<8) {
            throw invalid_argument("Password must be atleast 8 char ");
        }
        cout<<"Password set Successfully"<<endl;
    }
};

class AdminUser :public User{
    public:
    void setPassword(string password) override{
        if(password.length()<6){
            throw invalid_argument("Password must be at least 6 char long");
        }
        cout<<" Password set successfully"<<endl;
    }
};

int main(){
    User* user=new AdminUser(); 
    user->setPassword("Admin1");

    return 0;
}