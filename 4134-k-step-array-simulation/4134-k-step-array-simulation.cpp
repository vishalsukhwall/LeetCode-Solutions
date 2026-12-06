class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> copy = nums;

        while(k--){
            for(int i=1; i<n; i++){
                if(nums[i] > nums[i-1]){
                    copy[i] = copy[i] + 1;
                }
        }

        for(int i=0; i<n-1; i++){
            if(nums[i] <= nums[i+1]){
                copy[i] = copy[i] - 1;
                }
            }

            nums = copy;
        }

        return copy;
    }
};