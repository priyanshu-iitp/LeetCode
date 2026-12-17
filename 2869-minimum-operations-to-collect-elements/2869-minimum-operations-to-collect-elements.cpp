class Solution {
public:
    int minOperations(vector<int>& nums, int k) {

        unordered_map<int,int>m;
        for(int i=1;i<=k;i++)
        m[i]++;


        int ans=0;
        for(int i=nums.size()-1;i>=0;i--)
        {
            if(m.size()==0)break;

            if(m.count(nums[i])) m.erase(nums[i]);
            ans++;
        }

        return ans;
        
    }
};