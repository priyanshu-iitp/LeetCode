class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,bool>m1,m2;
        for(auto it:nums1)m1[it]=true;
        for(auto it:nums2) m2[it]=true;

        vector<vector<int>>ans(2);
        vector<int>temp;
        for(auto it:m1)
        {
            if(m2.count(it.first)) continue;
            temp.push_back(it.first);
        }
        ans[0]=temp;
        temp.clear();
        for(auto it:m2)
        {
            if(m1.count(it.first))continue;
            temp.push_back(it.first);
        }
        ans[1]=temp;
        
        return ans; 
    }
};