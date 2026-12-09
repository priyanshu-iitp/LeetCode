class Solution {
public:
    vector<vector<int>> highestRankedKItems(vector<vector<int>>& grid, vector<int>& pricing, vector<int>& start, int k) {

        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>>dist(m,vector<int>(n,INT_MAX));
        dist[start[0]][start[1]]=0;
        queue<pair<int,int>>q;
        q.push({start[0],start[1]});

        int dr[]={1,-1,0,0};
        int dc[]={0,0,-1,1};

        while(!q.empty())
        {
            int row=q.front().first;
            int col=q.front().second;
            q.pop();

            for(int k=0;k<4;k++)
            {
                int nr=row+dr[k];
                int nc=col+dc[k];

                if(nr>=0 && nr<m && nc>=0 && nc<n && grid[nr][nc]!=0 && dist[nr][nc]==INT_MAX)
                {
                    dist[nr][nc]=1+dist[row][col];
                    q.push({nr,nc});
                }
            }
        }     
        vector<vector<int>>ans;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {

                if(grid[i][j]>=pricing[0] && grid[i][j]<=pricing[1] && dist[i][j]!=INT_MAX)
                ans.push_back({dist[i][j],grid[i][j],i,j});
            }
        } 

        sort(ans.begin(),ans.end(),[](vector<int>&a,vector<int>&b){

            if(a[0]!=b[0]) return a[0]<b[0];
            if(a[1]!=b[1]) return a[1]<b[1];
            if(a[2]!=b[2])return a[2]<b[2];
            return a[3]<b[3];

        });

        vector<vector<int>>res;
        int i=0;
        while(k-- && i<ans.size())
        {
            res.push_back({ans[i][2],ans[i][3]});
            i++;
        }
        return res;

    }
};