class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

    vector<bool>swit(101,0);
    vector<int>ans;

    for(int i=0;i<bulbs.size();i++)
    {
        if(swit[bulbs[i]]==0)
        {
            swit[bulbs[i]]=1;
        }
        else
        swit[bulbs[i]]=0;       
    }
    for(int i=0;i<101;i++)
    {
        if(swit[i]==1)
        {
            ans.push_back(i);
        }
    }

    return ans;
    }
};