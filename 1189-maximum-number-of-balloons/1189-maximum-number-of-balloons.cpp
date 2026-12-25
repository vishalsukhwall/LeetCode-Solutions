class Solution {
public:
    int maxNumberOfBalloons(string s) {
        int b = 0 , a = 0 , l = 0 , o = 0 , n = 0;

        for(auto val : s){
            if(val == 'b') b++;
            if(val == 'a') a++;
            if(val == 'l') l++;
            if(val == 'o') o++;
            if(val == 'n') n++;
        }

        return min(a , min(b , min(l/2 , min(o/2 , n))));
    }
};