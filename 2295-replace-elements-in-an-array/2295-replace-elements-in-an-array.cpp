class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        vector<int> ans;
        unordered_map<int, int> mp;

        for(int i = (int)operations.size() - 1; i >= 0; i--){
            int oldValue = operations[i][0];
            int newValue = operations[i][1];

            if(mp.count(newValue)){
                mp[oldValue] = mp[newValue];
            }
            else{
                mp[oldValue] = newValue;
            }
        }

        for(int x : nums){
            if(mp.count(x)){
                ans.push_back(mp[x]);
            }
            else{
                ans.push_back(x);
            }
        }

        return ans;
    }
};