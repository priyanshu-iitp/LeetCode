class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        string st="";
        for(auto it:words)
        {
            st+=it;
            if(st==s)return true;
            if(st.size()>s.size())return false;
        }
        return false;
    }
};