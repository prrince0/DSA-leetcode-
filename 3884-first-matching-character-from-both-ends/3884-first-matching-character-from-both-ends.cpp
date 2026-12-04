class Solution {
public:
    int firstMatchingIndex(string s) {
          int n = s.size();
          int left = 0;
         int right = n-1;
         if(n==0){
             return 0;
         }
             while(left <=right)
             {
                if(s[left] == s[right])
                {
                    return left;
                }
                else
                {
                    left++;
                    right--;
                }
            }

        return -1;
    }
    
};