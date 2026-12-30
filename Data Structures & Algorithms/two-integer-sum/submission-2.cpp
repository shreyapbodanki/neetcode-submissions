class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // value -> index of numbers seen so far
        unordered_map<int, int> seen;
        seen.reserve(nums.size());

        for (int i = 0; i < nums.size(); i++)
        {
            int need = target - nums[i];

            // found the partner earlier in the array
            auto it = seen.find(need);
            if (it != seen.end())
                return {it->second, i};

            // store after checking so we dont pair a number with itself
            seen[nums[i]] = i;
        }
        return {};
    }
};