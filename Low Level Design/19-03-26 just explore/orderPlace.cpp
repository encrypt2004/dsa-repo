#include<iostream>
#include<queue>
using namespace std;
class OrderSystem {
    queue<int> orders;

public:
 void placeOrder(int orderId){
    orders.push(orderId);
   cout<<"order placed:"<<orderId<<endl;
 }
 void processOrder(){
    if(orders.empty()){
        cout<<"NO  ORDER IS PLACED"<<endl;
    }
    else{
        int order=orders.front();
        orders.pop();
        cout<<"the order is now on processing "<<order<<endl;
    }
 }
  };
int main(){
OrderSystem system;

system.placeOrder(101);
system.placeOrder(102);
system.processOrder();
system.processOrder();
}



/*
So here this order system is used several places like 

* before matching with rider, your request is kept in a queue
* your order in SWIGGY  , ZOMATO  it is also kept in a queue order
* infact in kafka system , your messages kept in a queue order



⚠️ Real Problems in Queue Systems
1. Delay

Too many orders → slow processing

2. Starvation

Priority systems needed

3. Failure

Consumer crash → need retry queue

*/ 