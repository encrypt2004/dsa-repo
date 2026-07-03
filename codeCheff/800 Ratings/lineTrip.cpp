#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
int main()
{
   int n;
   cout<<"n";
   cin>>n;
   while(n--)
   {
           int n, x;
           cout<<"n"<<"x";
        cin >> n >> x;

        vector<long long> station(n);
        for (int i = 0; i < n; i++) {
            cin >> station[i];
        }
        station.insert(station.begin(),0);
        station.push_back(x);
    sort(station.begin(), station.end()); 

    long long maxGap = 0;
           for (int i = 1; i < station.size(); i++) {
          maxGap = max(maxGap, station[i] - station[i - 1]);
        }

        cout << maxGap << endl;
   }
   return 0;
}
