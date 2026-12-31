class Solution {
public:
    int peakIndexInMountainArray(vector<int>& nums) {
        int n = nums.size();
        int val = INT_MIN;
        int maxval = 0;

        int st = 0 , end = n-1;
        while(st < end){
            int mid = st + (end - st) / 2;

            if(nums[mid] >= nums[mid + 1]){
                if(maxval < nums[mid]){
                    maxval = nums[mid];
                    val = mid;
                }
                end = mid;
            }
            else{
                st = mid + 1;
            }
        }

        return val == INT_MIN ? -1 : val;
    }
};