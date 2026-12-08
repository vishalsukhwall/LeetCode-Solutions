class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        if(n == 1 && nums[0] == 0)  return 0;

        long long sum = 0;
        for(int i=0; i<n; i++){
            sum += nums[i];
        }

        int minval = INT_MAX , avg = 0;
        long long idx = 0 , currsum = 0;
        for(int i=0; i<n; i++){
            currsum += nums[i];

            int l = currsum /  (i+1);

            int r = n - i - 1;
            int b = 0;
            if(r == 0){
                b = 0;
            }
            else{
                b = (sum - currsum) / (n-i-1);
            }

            avg = abs(l - b);

            if(minval > avg){
                minval = avg;
                idx = i;
            }
        }

        return idx;
    }
};