class Solution {
    public:
        int secondLargestElement(vector<int>& nums) {
            //your code goes here
             if (nums.size() < 2) return -1;
    
    
            int largest=nums[0];
                 int secondLargest=-1;
            for(int i=1;i<nums.size();i++)
            {
                if(largest<nums[i])
                {
                    largest=nums[i];
                }
               
    
            }
            for(int i=1;i<nums.size();i++)
            {
                if(nums[i]>secondLargest && nums[i]!=largest)
                {
                    secondLargest=nums[i];

                }
            }
            return secondLargest;
        }
       
    };