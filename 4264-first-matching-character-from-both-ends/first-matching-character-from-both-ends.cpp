class Solution {
public:
    int firstMatchingIndex(string s) {
       int ans = 0;
     
        int n = s.size();
        int i = 0;
        int j = n-1;
        while(i<=j) {
         if(s[i] == s[j]) {
             return i;
             break;
             
         }  else {
             i++;
             j--;
         }
        }
        return -1;
    }
};