class Solution {
public:
    int maxCoins(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        int n = nums.size();
        int b = 0;

        int i = 0 , j = n-1;
        while(i <= j){
            b += nums[j-1];
            i++ , j -=2;
        }

        return b;
    }
};