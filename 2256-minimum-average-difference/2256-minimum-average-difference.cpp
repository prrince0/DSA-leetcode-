class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if (n == 1)
            return 0;
        vector<long long> prefix(n);
        vector<long long> suffix(n);

        // Prefix sum
        long long sum = 0;

        for (int i = 0; i < n; i++) {
            sum += nums[i];
            prefix[i] = sum;
        }

        sum = 0;

        // Suffix sum
        for (int i = n - 1; i >= 0; i--) {
            sum += nums[i];
            suffix[i] = sum;
        }
        int ans = 0;
        long long  previousAvg = INT_MAX;
        for (int i = 0; i < n; i++) {
            int leftavg = prefix[i] / (i + 1);
            int rightavg = 0;
            if (i != n - 1) {
                rightavg = suffix[i + 1] / (n - i - 1);
            }

            long long avg = abs(leftavg - rightavg);
            if (avg < previousAvg) {
                ans = i;
                previousAvg = avg;
            }
        }
        return ans;
    }
};