class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int> count;
        for (char c: s1)
        {
            count[c]++;
        }
        int match = count.size();
        for (int i=0; i<s2.length();i++)
        {
             unordered_map<char,int> counts2;
            int pres = 0;
            for (int j=i; j<s2.length(); j++)
            {
                char c = s2[j];
                counts2[c]++;
                if (count[c] < counts2[c]) {
                    break;
                }
                if (count[c] == counts2[c]) {
                    pres++;
                }
                if (pres == match)
                {
                    return true;
                }
            }
        }
        return false;
    }

};
