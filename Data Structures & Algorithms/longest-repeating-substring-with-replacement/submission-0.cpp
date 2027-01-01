class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        unordered_map<char, int> count;
        int l = 0, maxCount = 0, validSize = 0;

        for (int r = 0; r < n; r++) {
            count[s[r]]++;
            maxCount = max(maxCount, count[s[r]]);
            if (r - l + 1 - maxCount <= k) {
                validSize = max(r - l + 1, validSize);
            }
            else {
                count[s[l]]--;
                l++;
            }
        }
        return validSize;

    }
};
