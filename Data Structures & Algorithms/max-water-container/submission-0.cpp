class Solution {
public:
    int maxArea(vector<int>& heights) {
        auto left = heights.begin();
        auto right = heights.end()-1;
        int max_area = 0;

        while(right>left){
            int area = std::min(*left, *right) * (right - left);

            if(area > max_area){
                max_area = area;
            }

            if(*left < *right){
                ++left;
            }
            else{
                --right;
            }
        }
        return max_area;
    }
};
