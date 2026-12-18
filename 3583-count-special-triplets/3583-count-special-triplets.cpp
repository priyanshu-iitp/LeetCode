class Solution {
public:
    int specialTriplets(vector<int>& nums) {


        int n=nums.size();
        
        unordered_map<int,int>m1;
        vector<int>pre(n,0);
        vector<int>post(n,0);
        unordered_map<int,int>m2;

        for(int i=0;i<n;i++)
        {
            if(m1.count(nums[i]*2))
            pre[i]=m1[nums[i]*2];

            m1[nums[i]]++;  
        }

        for(int i=n-1;i>=0;i--)
        {
                if(m2.count(nums[i]*2))
                post[i]=m2[nums[i]*2];
                
                m2[nums[i]]++;
        }


        long long ans=0;
        int mod=1e9+7;
        for(int i=0;i<n;i++)
        {
            if(pre[i]==0 || post[i]==0) continue;

            ans=(ans + 1ll*pre[i]*post[i])%mod;
        }
        return ans;

        
    }
};