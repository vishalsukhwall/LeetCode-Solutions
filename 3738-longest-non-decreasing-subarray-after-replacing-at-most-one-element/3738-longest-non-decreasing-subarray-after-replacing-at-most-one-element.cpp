class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int i = 0 , ans = 1;
        
        while(i < n){
            int j = i;
            while(j+1 < n && nums[j] <= nums[j+1]){
                j++;
            }
            int len1 = j-i+1;
            ans = max(ans , min(n , len1+1));

            if(j+1 < n){
                int k = j+1;

                while(k+1 < n && nums[k] <= nums[k+1]){
                    k++;
                }

                int len2 = k - (j+1) + 1;
                
                if(j == i || nums[j-1] <= nums[j+1]){
                    ans = max(ans , len1 + len2);
                }

                if(j + 1 == k || nums[j] <= nums[j+2]){
                    ans = max(ans , len1 + len2);
                }
            }
            i = j+1;
        }

        return ans;
    }
};