class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mpp;
        int n=edges.size();
        int ans;
        for(int i=0;i<n;i++){
            bool ch=false;
            for(int j=0;j<2;j++){
                mpp[edges[i][j]]++;
                if(mpp[edges[i][j]]==n){
                    ans=edges[i][j];
                    ch=true;
                    break;
                }
            }
            if(ch){
                break;
            }
        }
        return ans;

    }
};