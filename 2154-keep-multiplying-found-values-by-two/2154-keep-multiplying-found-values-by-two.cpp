class Solution {
public:
    int findFinalValue(vector<int>& nums, int org) {

        unordered_map<int,int>m;
        for(auto it:nums)m[it]++;

        while(m.count(org))
        {
            org*=2;
        }
        return org;
        
    }
};