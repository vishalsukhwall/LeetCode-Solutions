class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int n = nums.size();
        int maxval = 0;
        int minval = 0;
        int currsum = 0;
        
        for(int i=0; i<n; i++){
            currsum += nums[i];

            maxval = max(maxval , currsum);
            minval = min(minval , currsum);
        }

        return abs(maxval - minval);
    }
};