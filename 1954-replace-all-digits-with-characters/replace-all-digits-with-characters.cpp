class Solution {
public:
    string replaceDigits(string s) {
     string ans = "";
     for(auto i: s) {
        if(!isdigit(i)) {
            ans += i;
        } else {
            int n = i-'0';
            ans += ans.back()+ n;
        }
     } 
     return ans;  
    }
};