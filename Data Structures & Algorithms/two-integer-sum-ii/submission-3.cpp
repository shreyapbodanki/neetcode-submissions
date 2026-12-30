class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> out;

        int left = 0;
        int right = numbers.size() - 1;

        while (left < right)
        {
            int sum = numbers[left] + numbers[right];

            if (sum == target)
            {
                out.push_back(left + 1);
                out.push_back(right + 1);
                return out;
            }
            else if (sum < target)
            {
                left++;
            }
            else
            {
                right--;
            }
        }

        return out;
    }
};