class Solution {
public:
    vector<int> maxScoreIndices(vector<int>& nums) {

        int n=nums.size();
        vector<int>left(n+1);
        vector<int>right(n+1,0);
        int one=0;
        int zero=0;
        
        for(int i=0;i<=n-1;i++)
        {
            left[i]=zero;
            if(nums[i]==0) zero++;
        }
        left[n]=zero;
        
        for(int i=n-1;i>=0;i--)
        {
            if(nums[i]==1)one++;
            right[i]=one;
        }

        vector<int>idx(n+1,0);
        int maxi=INT_MIN;
        for(int i=0;i<=n;i++)
        {
            idx[i]=left[i]+right[i];
            maxi=max(maxi,idx[i]);
        }
        
        vector<int>ans;
        for(int i=0;i<=n;i++)
        {
            if(idx[i]==maxi)ans.push_back(i);
        }
        return ans;
        
    }
};