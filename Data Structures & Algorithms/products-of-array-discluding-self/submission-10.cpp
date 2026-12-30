class Solution {
public:vector<int> productExceptSelf(vector<int>& nums) {
    int n = nums.size();
    vector<int> left(n, 1), right(n, 1), out(n);

    // step 3: product of everything before i
    for (int i = 1; i < n; i++)
        left[i] = left[i - 1] * nums[i - 1];

    // step 4: product of everything after i
    for (int i = n - 2; i >= 0; i--)
        right[i] = right[i + 1] * nums[i + 1];

    // step 5: multiply them
    for (int i = 0; i < n; i++)
        out[i] = left[i] * right[i];

    return out;
}
};