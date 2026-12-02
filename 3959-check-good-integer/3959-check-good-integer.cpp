class Solution {
public:
    bool checkGoodInteger(int n) {
        int digSum = 0;
        int sqrSum = 0;

        while(n > 0){
            int dig = n % 10;

            digSum += dig;
            sqrSum += (dig * dig);

            n /= 10;
        }

        if(sqrSum - digSum >= 50) return true;
        
        return false;
    }
};