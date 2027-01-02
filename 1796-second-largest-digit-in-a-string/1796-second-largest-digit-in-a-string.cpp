class Solution {
public:
    int secondHighest(string s) {
        
        unordered_map<int,int>m;
        for(auto it:s)
        {
            if(it>='0' && it<='9')
            {
                m[it-'0']++;
            }
        }
        if(m.size()==0 || m.size()==1)return -1;
        vector<int>ans;
        for(auto it:m)
        {
            ans.push_back(it.first);
        } 
        sort(ans.rbegin(),ans.rend());
        return ans[1];
    }
};