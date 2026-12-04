class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int n = nums.size();
        int suffix = 0 , prefix = 0;
        for(int val : nums){
            suffix += val;
        }

        for(int i=0; i<n; i++){
            suffix -= nums[i];

            if(prefix == suffix) return i;

            prefix += nums[i];
        }

        return -1;
    }
};