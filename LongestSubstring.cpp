class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int last[256];
        for (int i = 0; i < 256; i++) {
            last[i] = -1;
        }
        int maxLen = 0;
        int start = 0;
        for (int i = 0; i < s.size(); i++) {
            unsigned char c = s[i];
            if (last[c] >= start) {
                start = last[c] + 1;
            }
            last[c] = i;
            if (i - start + 1 > maxLen) {
                maxLen = i - start + 1;
            }
        }
        return maxLen;
    }
};
