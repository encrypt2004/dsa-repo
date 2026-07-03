#include<iostream>
#include<queue>
#include<vector>
using namespace std;

//   void checkThePathCompleted(queue<int>& fuel, Distance<int> &Dis)
//   {
  

//     // //  queue<int>q;

    //    queue<int> q = fuel; // Make a copy of the fuel queue to work with
    // while (!q.empty())
    // {
    //     totalFuel += q.front();
    //     q.pop();
    // }
    // //  while(!fuel.empty())
    // //  {
    // //     int val=fuel.front();
    // //     fuel.pop();
    // //     totalFuel+=val;
    // //  }
    // for(int i=0;i<Dis.length();i++)
    // {
        
    //    checkDis+=Dis[i];
    // }
    // if(totalFuel<checkDis)
    // {
//         cout<<"path is not possible to cover";
//         return;

//     }
//     else{
//        // FROM here path is possible to cover 
//         for(int i=0;i<Dis.length();i++)
//         {
//             //push all character from fuel to q.
//             char ch=fuel.front();
//             q.push(ch);
//             // start rare and front from begining 
//             int front=-1;
//             int rare=-1;
//             if(q.front()>=Dis[i])
//             {
//                 rare++;
//             }
//             else{
//                 front=rare+1;

//             }
//            // agr rare==front means circle is completed
//            if(rare==front)
//            {
//               cout<<"val is:-"<<q.front()<<"    index:"<<rare;
//            }
//         }
//     }
//   }

int canCompleteCircle(vector<int>&fuel , vector<int>&dist)
{
    int total=0;
    int index=0;

    for(int i=0; i<fuel.size();i++)
    {
        total+=fuel[i]-dist[i];
        // If at any point the fuel balance becomes negative, 
        // reset the starting index to i+1 and reset total to 0.
        if(total<0)
        {
            index=i+1;
            total=0;
        }
      
    }

    // If total is negative after one complete loop, it means it's not possible to complete the circle
    return total < 0 ? -1 : index;
}


int main() {
    vector<int> distance = {3, 4, 5, 1, 2};
    vector<int> fuel = {1, 2, 3, 4, 5};
    
    int result = canCompleteCircle(fuel, distance);
    if (result == -1) {
        cout << "It is not possible to complete the circle." << endl;
    } else {
        cout << "Start at station " << result << " to complete the circle." << endl;
    }
    
    return 0;
}