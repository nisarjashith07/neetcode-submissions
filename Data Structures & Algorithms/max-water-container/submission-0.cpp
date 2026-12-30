class Solution {
public:
    int maxArea(vector<int>& heights) {
        vector<int> water;
        int n = heights.size();
        int i = 0, j = n - 1; 
        while (i < j) {
            int vol = (j - i) * min(heights[i], heights[j]);
            water.push_back(vol);

            if (heights[i] < heights[j]) {
                i++;
            }
            else {
                j--;
            }
        }
    int volume = *max_element(water.begin(), water.end());
    return volume;
    } 
    
};
