class Solution {
public:
    bool hasSameDigits(string s) {
        int n = s.size();

        while(n > 2){
            string t;

            for(int i=1; i<=n-1; i++){
                t += (((s[i-1] - '0') + (s[i] - '0')) % 10) + '0';
            }

            s = t;
            n--;
        }

        return s[0] == s[1];
    }
};