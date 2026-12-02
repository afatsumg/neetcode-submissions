class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        std::vector<int> pre;
        std::vector<int> post;
        std::vector<int> result;

        int mult = 1;
        for(int i = 0; i<nums.size(); ++i){
            mult = mult*nums[i];
            pre.push_back(mult);
        }

        mult = 1;
        for(int i = nums.size()-1; i>=0; --i){
            mult = mult*nums[i];
            post.insert(post.begin(), mult);
        }

        for(int i = 0; i<nums.size(); ++i){
            if(i == 0){
                result.push_back(post[i+1]);
            }
            else if(i == nums.size()-1){
                result.push_back(pre[i-1]);
            }
            else{
                result.push_back(pre[i-1]*post[i+1]);
            }

        }
        return result;
    }
};
