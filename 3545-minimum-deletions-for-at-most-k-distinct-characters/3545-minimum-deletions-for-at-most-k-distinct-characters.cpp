class Solution {
public:
    int minDeletion(string s, int k) {
        vector<char> nums(26 , 0);

        for(auto val : s){
            nums[val - 'a']++;
        }

        sort(nums.begin() , nums.end());

        return accumulate(nums.begin() , nums.end()-k , 0);
    }
};