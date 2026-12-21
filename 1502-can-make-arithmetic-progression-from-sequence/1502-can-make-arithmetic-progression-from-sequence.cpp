class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        int n = arr.size();
        sort(arr.begin(),arr.end());
        int i =0;
        int j = i+1;
        int pdiff = arr[1]-arr[0];
        while(i<(n-1)){
            int diff = arr[j] - arr[i];
            if(diff != pdiff) return false;
            i++;
            j++;
        }
        return true;
    }
};