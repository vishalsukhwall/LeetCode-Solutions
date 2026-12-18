class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int n = nums.size();
        vector<int> suff(n , 0);

        int sum = 0;
        for(int i=n-1; i>=0; i--){
            sum += nums[i];

            suff[i] = sum;
        }

        int maxlen = 0 , val = 0 , count = 0;
        for(int i=0; i+1<n; i++){
            val += nums[i];

            int x = val - suff[i+1];
            if(x % 2 == 0){
                count++;
            }
        }

        return count;
    }
};