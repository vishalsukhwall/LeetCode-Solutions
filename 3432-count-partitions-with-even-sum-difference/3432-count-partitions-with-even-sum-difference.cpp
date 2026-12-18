#include<numeric>

class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int n = nums.size();
        int total = accumulate(nums.begin() , nums.end() , 0);

        if(total % 2 != 0) return 0;
        
        return nums.size()-1;
    }
};