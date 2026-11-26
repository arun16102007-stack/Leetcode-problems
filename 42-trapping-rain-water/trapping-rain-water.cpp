class Solution {
public:
    int trap(vector<int>& height) {
        int l=0,r=height.size()-1;
        int lmost=0,rmost=0,ans=0;
        while(l<=r){
            if(height[l]<=height[r]){
                if(height[l]>lmost){
                    lmost=height[l];
                }
                else{
                    ans+=lmost-height[l];
                }
                l++;
            }else{
                if(height[r]>rmost){
                    rmost=height[r];
                }else{
                    ans+=rmost-height[r];
                }
                r--;
            }
        }
        return ans;
    }
};