class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> vt(26,0);
        for(int i=0;i<s.length();i++){
            vt[s[i]-'a']++;
        }
        sort(vt.begin(),vt.end());
        int c=0;
        for(int i=0;i<26;i++){
            if(vt[i]!=0){
                c++;
            }
        }
        if(c<=k){
            return 0;
        }
        int r=c-k;
        int ans=0;
        for(int i=0;i<26;i++){
            if(r==0){
                break;
            }
            if(vt[i]!=0){
                ans+=vt[i];
                r--;
            }
        }
        return ans;
    }
};