class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int n = nums.size();
        int maxlen = 0 , len = 1;

        for(int i=0; i+1<nums.size(); i++){
            if(nums[i] < nums[i+1]){
                len++;
            }
            else{
                maxlen = max(maxlen , len);
                len = 1;
            }

            maxlen = max(maxlen , len);
        }

        return maxlen;
    }
};