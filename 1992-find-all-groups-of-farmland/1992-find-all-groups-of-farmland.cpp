class Solution {
    int dr[4]={0,0,1,-1};
    int dc[4]={1,-1,0,0};
    int maxrow,maxcol;
    vector<vector<int>>res;
    void dfs(vector<vector<int>>& land,vector<vector<int>>& visited,vector<vector<int>>& group,int r,int c){
        int R=land.size();
        int C=land[0].size();
       if(visited[r][c]==1 || land[r][c]==0){
        return;
       }
       visited[r][c]=1;
       for(int in=0;in<4;in++){
        int nr=r+dr[in];
        int nc=c+dc[in];
        if(nr<0 || nr>=R || nc<0 || nc>=C || land[nr][nc]==0 || visited[nr][nc]==1) 
        {
            continue;
        }
        if(maxrow==nr){
            maxcol=max(maxcol,nc);
        }
        else if(maxrow<nr){
            maxrow=nr;
            maxcol=nc;
        }
        dfs(land,visited,group,nr,nc);
    }
    }
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int R=land.size();
        int C=land[0].size();
        vector<vector<int>>visited(R,vector<int>(C,0));
        vector<vector<int>>group(R,vector<int>(C,0));
        int grp=1;
        for(int r=0;r<R;r++){
            for(int c=0;c<C;c++){
                if(land[r][c]==1 && visited[r][c]!=1){
                    maxrow=r;
                    maxcol=c;
                    dfs(land,visited,group,r,c);
                    res.push_back({r,c,maxrow,maxcol});
                }
            }
        }
        return res;
    }
};