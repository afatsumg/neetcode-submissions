class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        auto left = s.begin();
        auto right = s.begin();

        int max_length = 0;
        std::unordered_set<char> seen;

        while(right != s.end()){

            while(seen.insert(*right).second == false){
                seen.erase(*left);
                ++left;
            }

            max_length = std::max(max_length, static_cast<int>(right - left + 1));

            ++right;
        }

        return max_length;
    }
};