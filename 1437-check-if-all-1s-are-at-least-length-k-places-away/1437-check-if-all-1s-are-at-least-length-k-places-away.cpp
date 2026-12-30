class Solution {
public:
    bool kLengthApart(vector<int>& nums, int k) {
        int dis = 0;
        int prevOne = -1;
       // bool ans = false;
        int n = nums.size();
        for(int i=0;i<n;i++){
          if(nums[i] == 1){
              if(prevOne != -1){
                if(i-prevOne < k+1){
                    return false;
                }
              }
               prevOne = i;
          }
        }
        return true;
    }
};