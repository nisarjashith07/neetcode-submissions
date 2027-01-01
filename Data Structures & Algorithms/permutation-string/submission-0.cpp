class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int freq1[26] = {0};
        int freq2[26] = {0};

        for (int i = 0; i < s1.size(); i++) {
            freq1[s1[i] - 'a']++; 
        }
        
        int l = 0;

        for (int r = 0; r < s2.size(); r++) {
            freq2[s2[r] - 'a']++;

            if (r - l + 1 < s1.size()) {
                continue;
            }

            if (equal(begin(freq2), end(freq2), begin(freq1))) {
                return true;
            }
            else {
                freq2[s2[l] - 'a']--;
                l++;
            }
        }

        return false;

    }   
};
