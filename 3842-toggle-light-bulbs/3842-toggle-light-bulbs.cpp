class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> st;
        vector<int> vt;
        for(int i:bulbs){
            if(st.contains(i)){
                st.erase(i);
            }else{
                st.insert(i);
            }
        }
        for(auto it:st){
            vt.push_back(it);
        }
        return vt;
    }
};