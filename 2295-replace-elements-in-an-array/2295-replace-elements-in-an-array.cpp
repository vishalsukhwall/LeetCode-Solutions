class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& arr) {
        int n = nums.size();
        unordered_map<int , int> mp;
        for(int i=0; i<n; i++){
            mp[nums[i]] = i;
        }

        for(int i=0; i<arr.size(); i++){
            int oldval = arr[i][0];
            int newval = arr[i][1];

            int idx = mp[oldval];
            nums[idx] = newval;

            mp.erase(oldval);
            mp[newval] = idx;
        }

        return nums;
    }
};