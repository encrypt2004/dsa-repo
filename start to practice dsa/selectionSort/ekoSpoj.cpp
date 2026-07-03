#include<iostream>
#include<vector>
#include<conio.h>
#include<algorithm>
int   ifPossibleSoln(vector<long long int>trees,long long int mid,long long int m)
{
    long long int collectedTrees=0;
    for(int i=0;i<trees.size();i++)
    {
        collectedTrees = collectedTrees+ (trees[i]-mid);
    }
    return collectedTrees>=mid?collectedTrees:-1;
}
long long int MaximumHeightOFblade(vector<long long int>trees,long long int m,long long int s,long long int e)
{
    int ans=-1;
    int mid=(s+e)/2;
    while(s<=e)
    {
        ifPossibleSoln(trees,mid,m);
        {
            ans=mid;
            s=mid+1;
        }
       else
        {
            e=mid-1;
        }
    }
    return ans;
}
using namespace std;

// int main(){ 
//   long long  int n ,m ; // n=number of tress, m=total required height.
//     cin>>n>>m;
//     int maxi=-1;
//     vector<long long int>trees;
//     while(n--)
//     {
//         long long int height;
//         cin>>height;
//         trees.push_back(height);
//         maxi=max(maxi,height);
//     }
//     int s=0;
//     int end=maxi;
//    cout<<MaximumHeightOFblade(trees,m,s,end);
   
// }

int main() {
    long long n, m;
    cin >> n >> m;

    vector<long long> trees(n);
    long long maxi = -1;

    for (int i = 0; i < n; i++) {
        cin >> trees[i];
        maxi = max(maxi, trees[i]);
    }

    long long s = 0;
    long long end = maxi;

    cout << MaximumHeightOFblade(trees, m, s, end);

    return 0;
}
