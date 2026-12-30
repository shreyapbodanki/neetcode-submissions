class Solution {
public:
    int characterReplacement(string s, int k) {
        int res = 0;
        for (char c = 'A'; c <= 'Z'; c++) {
            int l = 0;
            int bad = 0;

            for (int r = 0; r < s.size(); r++) {
                if (s[r] != c) bad++;

                while (bad > k) {
                    if (s[l] != c) bad--;
                    l++;
                }

                res = max(res, r - l + 1);
            }
        }
        return res;
    }
};