class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> q;
        vector<int> out;

        int l = 0;
        int r = 0;

        while (r < nums.size()) {

            // Remove indices outside the window
            if (!q.empty() && q.front() < l) {
                q.pop_front();
            }

            // Remove smaller elements from the back
            while (!q.empty() && nums[q.back()] < nums[r]) {
                q.pop_back();
            }

            // Add current index
            q.push_back(r);

            // Check if window is full
            if (r - l + 1 == k) {
                out.push_back(nums[q.front()]);
                l++;
            }

            r++;
        }

        return out;
    }
};