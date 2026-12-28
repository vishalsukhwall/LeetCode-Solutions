class Solution {
public:
    int minLights(vector<int>& nums) {
        int n = nums.size();
        vector<int> temp(n+1 , 0);

        for(int i=0; i<n; i++){
            if(nums[i] > 0){
                int l = max(0 , i - nums[i]);
                int r = min(n-1 , i + nums[i]);

                temp[l] += 1;
                temp[r+1] -= 1;
            }
        }

        vector<bool> check(n , false);
        int curr = 0;
        for(int i=0; i<n; i++){
            curr += temp[i];
            if(curr > 0){
                check[i] = true;
            }
        }

        int count = 0;
        for(int i=0; i<n; i++){
            if(!check[i]){
                count++;
                i += 2;
            }
        }

        return count;
    }
};