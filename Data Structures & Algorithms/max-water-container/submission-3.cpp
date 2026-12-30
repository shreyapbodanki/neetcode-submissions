class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0;
        int r = heights.size() - 1;
        int out = 0;

        while (l < r) {
            int area = min(heights[l], heights[r]) * (r - l);
            out = max(out, area);

            if (heights[l] <= heights[r]) {
                l++;
            } else {
                r--;
            }
        }
        return out;
    }
};