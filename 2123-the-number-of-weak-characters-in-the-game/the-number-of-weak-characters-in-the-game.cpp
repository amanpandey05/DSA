class Solution {
public:

int solve(vector<int>& arr, int n) {
    int cnt = 0;
    int maxi = 0;

    for(int i = n-1; i >= 0; i--) {
        if(arr[i] < maxi) {
            cnt++;
        }

        maxi = max(maxi, arr[i]);
    }

    return cnt;
}

    int numberOfWeakCharacters(vector<vector<int>>& arr) {
        sort(arr.begin(), arr.end(), [](vector<int>& a, vector<int>& b){
            if(a[0] == b[0]) return a[1] > b[1];
            return a[0] < b[0];
        });
        int n = arr.size();
        vector<int> d;
        for(int i = 0; i<n; i++) {
            d.push_back(arr[i][1]);
        }
      return solve(d, n);
    }
};