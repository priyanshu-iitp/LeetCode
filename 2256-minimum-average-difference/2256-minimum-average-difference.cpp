class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        long long sum=0;
        for(auto it:nums) sum+=it;
        int n=nums.size();

        vector<int>avg(n);
        avg[n-1]=abs(sum/n);

        long long first=0;
        for(int i=0;i<n-1;i++)
        {
            first+=nums[i];
            long long last=sum-first;

            int firsti=i+1;
            int lasti=n-i-1;
            avg[i]=abs( (first/firsti)-(last/lasti) );
            
        }
        
        int idx=0;
        int mini=avg[0];
        for(int i=1;i<n;i++)
        {
            if(avg[i]<mini)
            {
                mini=avg[i];
                idx=i;
            }
        }
        return idx;
        
    }
};