class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int r=land.size();
        int c=land[0].size();
        vector<vector<int>>output;
        queue<pair<int,int>>q;

        for(int i=0;i<r;i++)
        {
            for(int j=0;j<c;j++)
            {
                if(land[i][j]==1)
                {
                    q.push({i,j});
                    land[i][j]=0;
                    int row=0;
                    int col=0;
                    while(!q.empty())
                    {
                        row=q.front().first;
                        col=q.front().second;
                        q.pop();

                        //right
                        if(col+1<c && land[row][col+1]==1)
                        {
                            q.push({row,col+1});
                            land[row][col+1]=0;
                        }
                        //down
                        if(row+1<r && land[row+1][col]==1)
                        {
                            q.push({row+1,col});
                            land[row+1][col]=0;
                        }
                    }
                    output.push_back({i,j,row,col});
                }
            }
        }
        return output;
    }
};