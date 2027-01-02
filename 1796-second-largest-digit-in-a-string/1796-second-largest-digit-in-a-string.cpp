class Solution {
public:
    int secondHighest(string s) {
        vector<int>res;
        int max1 = -1;
        int max2 = -1;
        
        for(char x:s){
            if(x-'0' >= 0 && x-'0'<=9){
               int num = x-'0';
               if(num > max1){
                max2 = max1;
                max1 = num;
               }
               if(num > max2 && num < max1){
                max2 = num;
               }
            }
        }
        if(max1 == max2){
            return -1;
        }
        return max2;
    }
};