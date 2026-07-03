#include<iostream>
#include<vector>
using namespace std;
void findSubSetSum(vector<int>& arr, int N, int ind,
                   vector<int>& sumArray, int sum)
{
   if(ind == N)
    {
        sumArray.push_back(sum);
        return;
    }
    // include current element
    findSubSetSum(arr, N, ind + 1, sumArray, sum + arr[ind]);

    // exclude current element
    findSubSetSum(arr, N, ind + 1, sumArray, sum);
}
int main()
{
    vector<int> arr = {1, 2, 3};
    int N = arr.size();
    vector<int> sumArray;

    findSubSetSum(arr, N, 0, sumArray, 0);

    for(int x : sumArray)
        cout << x << " ";
}