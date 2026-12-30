class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0, r = s.size() - 1;

        while (l < r)
        {
            // skip junk on each side
            while (l < r && !isalnum(s[l])) l++;
            while (l < r && !isalnum(s[r])) r--;

            // compare ignoring case
            if (tolower(s[l]) != tolower(s[r]))
                return false;

            // move both inward
            l++;
            r--;
        }
        return true;
    }
};