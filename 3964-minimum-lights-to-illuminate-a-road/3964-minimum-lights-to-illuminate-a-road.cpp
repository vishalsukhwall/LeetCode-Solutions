class Solution {
public:
    int minLights(vector<int>& nums) {
        int n = nums.size();
        vector<int> diff(n+1 , 0);

        for(int i=0; i<n; i++){
            if(nums[i] > 0){
                int l = max(0 , i - nums[i]);
                int r = min(n-1 , i + nums[i]);

                diff[l] += 1;
                diff[r+1] -= 1;
            }
        }

        vector<bool> val(n , false);
        int curr = 0;
        for(int i=0; i<n; i++){
            curr += diff[i];
            if(curr > 0){
                val[i] = true;
            }
        }

        int count = 0;
        for(int i=0; i<val.size(); i++){
            if(!val[i]){
                count++ , i+=2;
            }
        }

        return count;
    }
};