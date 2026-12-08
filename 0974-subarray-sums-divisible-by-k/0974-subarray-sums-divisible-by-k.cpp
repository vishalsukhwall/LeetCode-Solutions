class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int , int> mp;
        mp[0] = 1;

        int sum = 0 , ans = 0;
        for(int i=0; i<n; i++){
            sum += nums[i];

            int x = ((sum % k) + k) % k;

            if(mp.count(x) != 0){
                ans += mp[x];
            }

            mp[x]++;
        }

        return ans;
    }
};