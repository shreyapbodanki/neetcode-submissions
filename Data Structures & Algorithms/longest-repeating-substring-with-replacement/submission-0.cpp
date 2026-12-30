class Solution {
public:
    int characterReplacement(string s, int k) {
        int res = 0;

        // try making the window all c
        for (char c = 'A'; c <= 'Z'; c++) {
            int l = 0, bad = 0;

            for (int r = 0; r < s.size(); r++) {
                // chars that need replacing
                if (s[r] != c) bad++;

                // too many so shrink from left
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