class Solution {
public:
    int maxCoins(vector<int>& piles) {
        int n = piles.size();
        int count[10001] = {0};
        int maxval = 0;

        for(int val : piles){
            count[val]++;
            maxval = max(maxval , val);
        }

        bool turn = false;
        int me = 0 , round = n / 3;
        for(int i=maxval; i>=1 && round > 0; i--){
            while(count[i] > 0 && round > 0){
                if(turn){
                    me += i;
                    round--;
                }
                turn = !turn;
                count[i]--;
            }
        }

        return me;
    }
};