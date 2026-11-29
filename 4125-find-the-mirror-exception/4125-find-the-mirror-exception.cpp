class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        set<int> s(nums.begin() , nums.end());

        // if(n <= 1) return -1;

        for(int i=0; i<n; i++){
            int num = nums[i];
            int a = 0;

            while(num > 0){
                int dig = num % 10;
                a = a * 10 + dig;
                num = num / 10;
            }

            if(s.find(a) == s.end()){
                return nums[i];
            }
        }

        return -1;
    }
};