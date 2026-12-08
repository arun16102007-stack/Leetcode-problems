class Solution {
public:
    bool wordPattern(string pattern, string s) {
        stringstream ss(s);
        string word;
        unordered_map<char,string> mpp;
        unordered_map<string,char> mp2;
        int i=0;
        while(ss>>word){
            if(i==pattern.size()){
                return false;
            }
            if(mpp.contains(pattern[i])){
                if(mpp[pattern[i]]!=word){
                    return false;
                }
            }
            if(mp2.contains(word)){
                if(mp2[word]!=pattern[i]){
                    return false;
                }
            }else{
                mpp[pattern[i]]=word;
                mp2[word]=pattern[i];
            }
            i++;
        }
        return i==pattern.size();
    }
};