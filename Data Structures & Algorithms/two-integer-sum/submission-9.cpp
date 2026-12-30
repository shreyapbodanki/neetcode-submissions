class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // value -> index
        unordered_map<int, int> seen;

        for (int i = 0; i < nums.size(); i++)
        {
            int need = target - nums[i];

            // partner seen earlier
            if (seen.count(need))
                return {seen[need], i};

            seen[nums[i]] = i;
        }
        return {};
    }
};