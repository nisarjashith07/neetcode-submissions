class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int maxCount = 0, l = 0;
        unordered_set<char> str;

        for (int r = 0; r < n; r++) {
            if (str.find(s[r]) == str.end()) {
                str.insert(s[r]);
            }
            else {
                while (str.find(s[r]) != str.end()) {
                    str.erase(s[l]);
                    l++;
                }
                str.insert(s[r]);
                
            }
            maxCount = max(maxCount, r - l + 1);
        }
 
        
        return maxCount;
    }
};
