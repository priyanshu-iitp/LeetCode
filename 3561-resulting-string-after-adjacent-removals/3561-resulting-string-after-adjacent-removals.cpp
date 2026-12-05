class Solution {
public:
    string resultingString(string s) {

    string ans;

    for(auto it:s)
    {
        if (!ans.empty() && (abs(ans.back()-it)==1 || abs(ans.back()-it)==25)) 
        {
            ans.pop_back();
        }
        else 
        {
            ans.push_back(it);
        }
    }

    return ans;
        
    }
};