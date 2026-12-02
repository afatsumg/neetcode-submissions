class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        std::vector<std::vector<int>> result;

        if(nums.size() < 3){
            return result;
        }

        std::sort(nums.begin(), nums.end());

        for(int i = 0; i < nums.size(); ++i){

            if(i > 0 && nums[i] == nums[i - 1]){
                continue;
            }

            if(nums[i] > 0){
                break;
            }

            int diff = -nums[i];
            auto left = nums.begin() + i + 1;
            auto right = nums.end() - 1;

            while(right > left){
                if(*right + *left == diff){
                    result.push_back({*right, *left, nums[i]});

                    while(right > left && *right == *(right - 1)){
                        --right;
                    }

                    while(right > left && *left == *(left + 1)){
                        ++left;
                    }

                    --right;
                    ++left;
                }
                else if(*right + *left > diff){
                    --right;
                }
                else{
                    ++left;
                }
            }
        }

        return result;
    }
};