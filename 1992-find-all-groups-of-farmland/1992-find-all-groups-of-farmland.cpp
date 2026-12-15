class Solution {
    int dr[4]={0,0,1,-1};
    int dc[4]={1,-1,0,0};
    int maxrow,maxcol;
    vector<vector<int>>res;
    unordered_map<int,pair<int,int>>start;
    unordered_map<int,pair<int,int>>end;
    // used to populate the collected val
    void cluster(int grp){
       for(int in=1;in<grp;in++){
        res.push_back({start[in].first,start[in].second,end[in].first,end[in].second});
       }
    }
    // dfs function to find the groups and to find the elements of the bottom row and the column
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
        group[nr][nc]=group[r][c];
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
                    if(group[r][c]==0){
                        start[grp]={r,c};
                        group[r][c]=grp;
                    }
                    maxrow=r;
                    maxcol=c;
                    dfs(land,visited,group,r,c);
                    end[grp]={maxrow,maxcol};
                    grp++;
                }
            }
        }
        cluster(grp);
        return res;
    }
};