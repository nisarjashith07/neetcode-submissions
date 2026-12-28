class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int maxCount = 0;
        unordered_set<int> arr(nums.begin(), nums.end());
        
        for (auto x : arr) {
            if (arr.find(x - 1) != arr.end()) {
                continue;
            }
            else {
                int count = 1;
                while (arr.find(x + 1) != arr.end()) {
                    count++;
                    x++;
                }
                maxCount = max(count, maxCount);
            }
        }
        return maxCount;
    }   
};
