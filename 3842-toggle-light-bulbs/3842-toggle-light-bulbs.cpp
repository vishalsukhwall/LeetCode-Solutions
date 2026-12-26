class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int , bool> mp;

        for(int i=0; i<n; i++){
            if(mp.count(nums[i]) > 0){
                mp[nums[i]] = !mp[nums[i]];
            }
            else{
                mp[nums[i]] = true;
            }  
        }

        vector<int> ans;
        for(int val : nums){
            if(mp[val] == true){
                ans.push_back(val);
                mp[val] = false;
            }
        }

        sort(ans.begin() , ans.end());
        return ans;
    }
};