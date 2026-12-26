class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,int> m1;
        unordered_map<char,int> m2;
        for(int i=0;i<s.length();i++){
            if(!(m1.contains(s[i]))){
                m1[s[i]]=i;
            }
            if(!(m2.contains(t[i]))){
                m2[t[i]]=i;
            }
            if(m1[s[i]]!=m2[t[i]]){
                return false;
            }
        }
        return true;
    }
};