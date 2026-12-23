class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        vector<int> arr(26, -1);
        int n = s.size();

        for (int i = 0; i < n; i++) {
            int last = s[i] - 'a';
            int start = i - arr[last];
            int end = n - i;
            ans += 1LL*end * start;
            arr[last] = i;
        }

        return ans;
    }
};

