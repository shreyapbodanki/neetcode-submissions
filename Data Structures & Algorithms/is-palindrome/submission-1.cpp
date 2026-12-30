class Solution {
public:
    bool isPalindrome(string s) {
        string  cs = "";
        for (char c: s)
        {
            if (isalnum(c))
            {
               cs += tolower(c);
            }
        }
        return cs == string(cs.rbegin(),cs.rend());
    } 
};
