class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& arr, vector<int>& nums) {
        int n = nums.size();
        unordered_map<int , int> mp;
        stack<int> s;

        mp[nums[n-1]] = -1;

        for(int i=n-1; i>=0; i--){
            while(!s.empty() && s.top() <= nums[i]){
                s.pop();
            }

            if(s.empty()){
                mp[nums[i]] = -1;
                s.push(nums[i]);
            }
            else{
                mp[nums[i]] = s.top();
                s.push(nums[i]);
            }
        }

        vector<int> ans;
        for(int val : arr){
            ans.push_back(mp[val]);
        }

        return ans;
    }
};