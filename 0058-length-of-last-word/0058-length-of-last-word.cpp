class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.size() - 1;
        int length = 0;

        for (int i = n; i >= 0; i--) {
            if (s[i] == ' ' && length == 0) {
                continue;
            } else if (s[i] != ' ') {
                length++;
            } else {
                break;
            }
        }
        return length;
    }
};