class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> ans;
        vector<int> result;

        for (int i = 0; i < nums.size(); i++) {
            int difference = target - nums[i];
            if (ans.find(difference) != ans.end()) {
                result.push_back(ans[difference]);
                result.push_back(i);
                
            }
            else {
                ans[nums[i]] = i;
            }
        }
        return result;
    }
};
