class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        // table size = power of two at least 2n so it stays half empty
        int cap = 1;
        while (cap < 2 * n) cap <<= 1;
        int mask = cap - 1;

        vector<int> keys(cap);
        vector<int> idx(cap, -1);   // -1 means empty slot

        // mix bits so similar numbers dont cluster
        auto slot = [&](int x) {
            unsigned h = (unsigned)x * 2654435761u;
            return (int)(h & mask);
        };

        for (int i = 0; i < n; i++)
        {
            long long need = (long long)target - nums[i];

            // look up the partner if it fits in an int
            if (need >= INT_MIN && need <= INT_MAX)
            {
                int s = slot((int)need);
                while (idx[s] != -1)
                {
                    if (keys[s] == (int)need) return {idx[s], i};
                    s = (s + 1) & mask;   // linear probe to next slot
                }
            }

            // insert current number into first empty slot
            int s = slot(nums[i]);
            while (idx[s] != -1 && keys[s] != nums[i]) s = (s + 1) & mask;
            if (idx[s] == -1) { keys[s] = nums[i]; idx[s] = i; }
        }
        return {};
    }
};