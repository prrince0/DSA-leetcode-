class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for (char x : s) {
            mp[x]++;
        }

        vector<int> freq;

        for (auto it : mp) {
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end());

        int del = 0;
        int unique = freq.size();

        for (int i = 0; unique > k; i++) {
            del += freq[i];
            unique--;
        }

        return del;
    }
};