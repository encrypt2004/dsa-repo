#include<iostream>
#include<vector>
#include<climits>
using namespace std;
long long dif = LLONG_MAX;
void findMin(int index,long long sum,vector<int>& arr,long long total){
    if(index == arr.size()){
        dif = min(dif , llabs(total - 2*sum));
        return;
    }

    //take
     findMin(index+1,sum +arr[index],arr,total);
     
    //not take
    findMin(index +1, sum, arr,total);

}
int main(){
    int n;
    cin>>n;
     vector<int> arr(n);
    long long total = 0;
   for(int i=0;i<n;i++){
      cin >> arr[i];
        total += arr[i];
   }
  findMin(0,0,arr,total);
 cout<<dif<<endl;
}