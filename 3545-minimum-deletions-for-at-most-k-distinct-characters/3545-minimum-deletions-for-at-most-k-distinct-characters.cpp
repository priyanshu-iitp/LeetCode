class Solution {
public:
    int minDeletion(string s, int k) {

       unordered_map<char,int>m;
       for(auto it:s)
       {
            m[it]++;
       }

       if(m.size()<=k)return 0;

       int ans=0;
       vector<pair<int,char>>dup;
       for(auto it:m)
       {
            dup.push_back({it.second,it.first});
       }
       sort(dup.begin(),dup.end());

        int i=0;
       while(m.size()>k)
       {
            ans+=dup[i].first;
            m.erase(dup[i].second);
            i++;
       }
       return  ans;

        
    }
};