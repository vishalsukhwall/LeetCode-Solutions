class Solution {
public:
    bool canmake(vector<int>& nums , int m , int k, int mid){
        int streak = 0 , bouquests = 0;

        for(int x : nums){
            if(x <= mid){
                streak++;

                if(streak == k){
                    bouquests++;
                    streak = 0;
                }
            }
            else{
                streak = 0;
            }
        }
        return bouquests >= m;
    }

    int minDays(vector<int>& nums, int m, int k) {
        int n = nums.size();
        int need = 1LL * m * k;

        if(need > n) return -1;

        int minval = *min_element(nums.begin() , nums.end());
        int maxval = *max_element(nums.begin() , nums.end());

        int low = minval , high = maxval;
        int ans = -1;
        while(low <= high){
            int mid = low + (high - low)/ 2;

            if(canmake(nums,m,k,mid)){
                ans = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }

        return ans;
    }
};