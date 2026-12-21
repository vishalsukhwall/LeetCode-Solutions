class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;

        for(int i=0; i<n; i++){
            int minval = nums[i];
            int maxval = nums[i];

            for(int j=i; j<n; j++){
                minval = min(minval , nums[j]);
                maxval = max(maxval , nums[j]);

                ans += (maxval - minval);
            }
        }

        return ans;
    }
};