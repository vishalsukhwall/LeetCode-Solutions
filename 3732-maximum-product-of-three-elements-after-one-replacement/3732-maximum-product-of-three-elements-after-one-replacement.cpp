class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long a = 0 , b = 0;

        for(int x : nums){
            x = abs(x);

            if(x > a){
                b = a;
                a = x;
            }
            else if(x > b){
                b = x;
            }
        }

        return a * b * 1e5;
    }
};