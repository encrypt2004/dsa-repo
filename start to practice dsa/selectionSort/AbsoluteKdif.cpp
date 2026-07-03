class Solution {
    public:
        int findPairs(vector<int>& nums, int k) {
    
            int bs(vector<int>nums ,int start, int k )
            {
                int end=nums.size();
                int mid=start+(end-start)/2;
                while(start<end)
                {
                     if(nums[mid]==k){
                        return mid;
                     }
                     else if(nums[mid]<k)
                     {
                        start=mid+1;
                     }
                     else{
                        end=mid-1;
                     }
                       mid=start+(end-start)/2;
                }
                return -1;
            }
         int n=nums.size();
         int count=0;
         set<pair<int,int>>st;
            sort(nums.begin(),nums.end());
          for(int i=0;i<n;i++)
          {
           if(return bs(nums,i+1,nums[i]+k)!=0)
           {
            st.insert(nums[i],nums[i]+k);
           }
          }
            return st.size();
        }
    };
    
    
    
    
    
    
    
    
    
    
    
    // class Solution {
    // public:
    //     int findPairs(vector<int>& nums, int k) {
    //      int n=nums.size();
    //      int count=0;
    //      set<pair<int,int>>st;
    //         sort(nums.begin(),nums.end());
    //        int i=0;
    //        int j=1;
    //        while(j<n)
    //        {
    //           if(abs(nums[j]-nums[i])==k)
    //           {
    //            st.insert({nums[i],nums[j]});
    //                i++;
    //                 j++;
    //           }
    //           else if(abs(nums[j]-nums[i])>k)
    //           {
    //             i++;
    //           }
    //             else{
    //                 j++;
    //             }
    //             if(i==j)
    //                j++;
    //        }
    //         return st.size();
    //     }
    // };
    
    
    
    
        //     int n=nums.size();
        //     int ans=0;
        //     sort(nums.begin(),nums.end());
        //     for(int i=0;i<n;i++)
        //     {
        //         for(int j=i+1;j<n;j++)
        //         {
        //         if(nums[j]==nums[j+1] && j+1<=n){
        //             break;
        //         }
        //         else{
        //            if (k == abs(nums[i] - nums[j]))
        //             {
        //               ans++;
        //             }
        //             }
        //         }
        //     }
        //     return ans;
        // }
    //};