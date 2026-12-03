class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int n = nums.size();
        int maxval = 0;
        int minval = 0;
        int currmax = 0 , currmin = 0;
        
        for(int i=0; i<n; i++){
            currmax = max(0 , currmax + nums[i]);
            maxval = max(maxval , currmax);

            currmin = min(0 , currmin + nums[i]);
            minval = min(minval , currmin);
        }

        return max(maxval , abs(minval));
    }
};