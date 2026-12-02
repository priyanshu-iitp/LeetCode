class Solution {
public:
    int wateringPlants(vector<int>& nums, int capacity) {

        int ans=1;
        int n=nums.size();
        int c=capacity;
        c-=nums[0];

        for(int i=1;i<n;i++)
        {
            if(nums[i]<=c)
            {
                ans+=1;
                c-=nums[i];
            }
            else
            {
                ans+=2*i+1;
                c=capacity-nums[i];
            }

        }
        return ans;

       
        
    }
};