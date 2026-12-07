class Solution {
public:
    int findMin(vector<int> &nums) {
        auto start = nums.begin();
        auto end = nums.end() - 1;

        while(end > start){
            auto mid = start + (end - start) /2;

            if(*mid>*end){
                start = mid + 1;
            }
            else{
                end = mid;
            }
        }
        return *start;
    }
};
