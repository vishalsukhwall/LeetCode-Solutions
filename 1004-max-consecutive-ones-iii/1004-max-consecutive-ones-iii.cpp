class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();

        int l = 0 , countzero = 0; 
        int maxlen = INT_MIN;

        for(int r=0; r<n; r++){
            if(nums[r] == 0) countzero++;

            while(countzero > k){
                if(nums[l] == 0) countzero--;
                l++;
            }

            maxlen = max(maxlen , r - l + 1);
        }

        return maxlen;
    }
};