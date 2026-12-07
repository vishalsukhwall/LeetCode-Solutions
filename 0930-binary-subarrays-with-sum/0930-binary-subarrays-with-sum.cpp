class Solution {
public:
    int atmost(vector<int>& nums, int goal){
        int n = nums.size();

        int left = 0;
        int count = 0 , currsum = 0;
        for(int r=0; r<n; r++){
            currsum += nums[r];

            while(left <= r && currsum > goal){
                currsum -= nums[left];
                left++;
            }

            count += (r - left + 1);
        }

        return count;
    }

    int numSubarraysWithSum(vector<int>& nums, int goal) {

        return atmost(nums , goal) - atmost(nums , goal - 1);
    }
};