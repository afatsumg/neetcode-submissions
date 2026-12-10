class Solution {
public:
    int search(vector<int>& nums, int target) {
        auto start = nums.begin();
        auto end = nums.end() - 1;

        while (start <= end) {
            auto mid = start + (end - start) / 2;

            if (*mid == target)
                return mid - nums.begin();

            // Left side is sorted
            if (*start <= *mid) {
                if (target >= *start && target < *mid)
                    end = mid - 1;
                else
                    start = mid + 1;
            }
            // Right side is sorted
            else {
                if (target > *mid && target <= *end)
                    start = mid + 1;
                else
                    end = mid - 1;
            }
        }

        return -1;
    }
};
