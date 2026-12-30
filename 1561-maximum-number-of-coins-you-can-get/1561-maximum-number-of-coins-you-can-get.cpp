class Solution {
public:
    int maxCoins(vector<int>& nums) {
        int n = nums.size();
        int maxval = 0;
        int count[10001] = {0};

        for(int val : nums){
            count[val]++;
            maxval = max(maxval , val);
        }

        int piles = 0;
        int round = n / 3;
        bool myturn = false;

        for(int i=maxval; i>=1 && round > 0; i--){
            while(count[i] > 0 && round > 0){
                if(myturn){
                    piles += i;
                    round--;
                }

                myturn = !myturn;
                count[i]--;
            }
        }

        return piles;
    }
};