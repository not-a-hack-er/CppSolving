class Solution {
public:
    void dfs(int r,int c,vector<vector<int>>& land,int& dr,int& dc){
        int m=land.size();
        int n=land[0].size();
        land[r][c]=0;
        dr=max(dr,r);
        dc=max(dc,c);
        int dx[]={-1,0,1,0};
        int dy[]={0,1,0,-1};
        for(int i=0;i<4;i++){
            int nr=r+dx[i];
            int nc=c+dy[i];
            if(nr>=0 && nr<m && nc>=0 && nc<n && land[nr][nc]==1){
                dfs(nr,nc,land,dr,dc);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size();
        int n=land[0].size();
        vector<vector<int>> ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1){
                    int sr=i,sc=j;
                    int dr=i,dc=j;
                    dfs(i,j,land,dr,dc);
                    ans.push_back({sr,sc,dr,dc});
                }
            }
        }
        return ans;  
    }
};