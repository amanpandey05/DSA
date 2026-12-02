class Solution {
public:
    int miceAndCheese(vector<int>& reward1, vector<int>& reward2, int k) {
        int sum = 0;
        vector<int> diff;
        for(int i = 0; i <reward2.size(); i++) {
            sum += reward2[i];
          diff.push_back(reward1[i]-reward2[i]);

        }
        sort(diff.begin(), diff.end(), greater<int>());
        for(int i = 0; i<k; i++) {
            sum += diff[i];
        }
        return sum;
    }
};