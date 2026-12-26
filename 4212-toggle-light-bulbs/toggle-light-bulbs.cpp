class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> st;
        for(auto i: bulbs) {
            if(st.count(i)) {
               st.erase(i);
            }
           else {st.insert(i);}
        }
        vector<int> ans;
        for(auto i: st) {
            ans.push_back(i);
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};