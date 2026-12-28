class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> need;

        for (char c : t) {
            need[c]++;
        }

        int missing = t.size();

        auto left = s.begin();
        auto right = s.begin();

        int minLen = INT_MAX;
        int start = 0;

        while (right != s.end()) {
            if (need[*right] > 0) {
                missing--;
            }

            need[*right]--;

            while (missing == 0) {
                int len = right - left + 1;

                if (len < minLen) {
                    minLen = len;
                    start = left - s.begin();
                }

                need[*left]++;

                if (need[*left] > 0) {
                    missing++;
                }

                left++;
            }

            right++;
        }
        std::string result = "";
        if(minLen != INT_MAX){
            return s.substr(start,minLen);
        }
        return result;
    }
};