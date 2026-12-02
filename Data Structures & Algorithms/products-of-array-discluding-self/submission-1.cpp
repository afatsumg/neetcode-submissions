class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> result(nums.size(), 1);

        int mult = 1;

        for (int i = 0; i < nums.size(); ++i) {
            result[i] = mult;
            mult *= nums[i];
        }

        mult = 1;

        for (int i = nums.size() - 1; i >= 0; --i) {
            result[i] *= mult;
            mult *= nums[i];
        }

        return result;
    }
};