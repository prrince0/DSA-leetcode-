class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        for (int i = 0; i < nums.size(); i++) {
           int currentmin = nums[i];
           int  currentmax = nums[i];
            for (int j = i; j < nums.size(); j++) {
                currentmin = min(currentmin,nums[j]);
                currentmax = max(currentmax,nums[j]);
               
                ans += (long long)(currentmax - currentmin);
            }
        }
        return ans;
    }
};