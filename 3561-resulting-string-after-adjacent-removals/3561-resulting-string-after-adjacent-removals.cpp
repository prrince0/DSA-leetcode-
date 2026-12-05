class Solution {
public:
    string resultingString(string s) {
        int left = 0;

        while (left + 1 < s.size()) {
            int right = left + 1;

            int diff = abs(s[left] - s[right]);

            if (diff == 1 || diff == 25) {
                s.erase(left, 2);

                if (left > 0)
                    left--;
            }
            else {
                left++;
            }
        }

        return s;
    }
};