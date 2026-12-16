class Solution {
public:
    int longestSubarray(vector<int>& temp) {
        vector<int> nums = temp;
        int n = nums.size();
        int maxA = 1 , len = 1;
        int count = 1;
        int last  = -1;

        for(int i=1; i<n; i++){
            if(nums[i-1] <= nums[i]){
                len++;
            }
            else{
                if(count == 1){
                    len++;
                    nums[i] = nums[i-1];
                    count--;
                    last = i;
                }
                else{
                    maxA = max(maxA , len);
                    nums[last] = temp[last];
                    i = last;
                    len = 1;
                    count = 1;
                }
            }
            maxA = max(len , maxA);
        }

        last = -1;
        len = 1 , count = 1;
        int maxB = 1;

        vector<int> arr = temp;
        for(int i=n-2; i>=0; i--){
            if(arr[i] <= arr[i+1]){
                len++;
            }
            else{
                if(count == 1){
                    len++;
                    arr[i] = arr[i+1];
                    count--;
                    last = i;
                }
                else{
                    maxB = max(maxB , len);
                    arr[last] = temp[last];
                    i = last;
                    len = 1;
                    count = 1;
                }
            }
            maxB = max(len , maxB);
        }

        return max(maxA , maxB);
    }
};