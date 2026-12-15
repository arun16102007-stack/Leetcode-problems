class Solution {
public:
    int r2,c2;
    void dfs(vector<vector<int>>& land,int i,int j,int& n,int& m){
        if(i>=n || j>=m || land[i][j]==0){
            return;
        }
        land[i][j]=0;
        if(i>r2){
            r2=i;
        }
        if(j>c2){
            c2=j;
        }
        dfs(land,i+1,j,n,m);
        dfs(land,i,j+1,n,m);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int n=land.size(),m=land[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                    int r1=i;
                    int c1=j;
                    r2=i,c2=j;
                    dfs(land,i,j,n,m);
                    ans.push_back({r1,c1,r2,c2});
                }     
            }
        }
        return ans;
    }
};