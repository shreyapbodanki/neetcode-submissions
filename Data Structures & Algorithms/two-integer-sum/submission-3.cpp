class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // value -> index of numbers seen so far
        unordered_map<int, int> seen;
        seen.reserve(nums.size());

        for (int i = 0; i < (int)nums.size(); i++)
        {
            // long long so target - nums[i] cant overflow
            long long need = (long long)target - nums[i];

            // partner cant exist if it doesnt fit in an int
            if (need >= INT_MIN && need <= INT_MAX)
            {
                auto it = seen.find((int)need);
                if (it != seen.end())
                    return {it->second, i};
            }

            // try_emplace keeps the first index if a value repeats
            seen.try_emplace(nums[i], i);
        }
        return {};
    }
};