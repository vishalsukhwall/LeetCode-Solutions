class Solution {
public:
    int maxCoins(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        int n = nums.size();
        int b = 0;

        for(int i=n-2; i>=n/3; i-=2){
            b += nums[i];
        }

        return b;
    }
};