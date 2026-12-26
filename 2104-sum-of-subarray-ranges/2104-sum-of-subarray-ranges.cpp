class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        long val = 0;
        for(int i=0; i<n; i++){
            int minval = nums[i] , maxval = nums[i];

            for(int j=i; j<n; j++){
                minval = min(minval , nums[j]);
                maxval = max(maxval , nums[j]);

                val += (maxval - minval);
            } 
        }

        return val;
    }
};