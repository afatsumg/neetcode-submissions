class Solution {
public:
    int characterReplacement(string s, int k) {
        std::unordered_map<char, int> freq;

        auto left = s.begin();
        auto right = s.begin();

        int maxFreq = 0;
        int ans = 0;

        while (right != s.end()) {
            freq[*right]++;

            maxFreq = max(maxFreq, freq[*right]);

            while ((right - left + 1) - maxFreq > k) {
                freq[*left]--;
                left++;
            }

            ans = max(ans, static_cast<int>(right - left + 1));

            right++;
        }

        return ans;
    }
};