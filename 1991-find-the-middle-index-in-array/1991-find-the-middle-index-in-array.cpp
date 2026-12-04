class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n , 0);
        vector<int> right(n , 0);

        int sum = 0;
        for(int i=0; i<n; i++){
            sum += nums[i];

            left[i] = sum;
        }

        sum = 0;
        for(int i=n-1; i>=0; i--){
            sum += nums[i];

            right[i] = sum;
        }

        for(int i=0; i<n; i++){
            int l = left[i] - nums[i];
            int r = right[i] - nums[i];

            if(l == r) return i;
        }

        return -1;
    }
};