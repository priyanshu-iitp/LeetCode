class Solution {
public:
    string mergeAlternately(string words1, string words2) {

        string ans="";
        int n=words1.size();
        int m=words2.size();

        int i=0;
        while(i<n && i<m)
        {
            ans.push_back(words1[i]);
            ans.push_back(words2[i]);
            i++;
        }

        while(i<n)
        ans.push_back(words1[i]),i++;

        while(i<m) 
        ans.push_back(words2[i]),i++;

        return ans;
        
    }
};