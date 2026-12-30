class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        int l = 0;
        int r = m * n - 1;

        while (l <= r)
        {
            int mid = l + (r - l) / 2;          // avoids overflow
            int val = matrix[mid / n][mid % n];  // flat index to grid

            if (val == target) return true;
            else if (val < target) l = mid + 1;  // go right
            else r = mid - 1;                    // go left
        }
        return false;
    }
};