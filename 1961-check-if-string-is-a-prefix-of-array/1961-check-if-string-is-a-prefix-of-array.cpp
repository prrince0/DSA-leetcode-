class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string built = "";

        for (auto &w : words) {
            built += w;

            if (built == s)
                return true;

            if (built.size() > s.size())
                return false;
        }

        return false;
    }
};