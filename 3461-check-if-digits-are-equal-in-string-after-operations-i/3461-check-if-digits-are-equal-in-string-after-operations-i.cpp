class Solution {
public:
    bool hasSameDigits(string s) {
        int n = s.size();

        while(s.size() > 2){
            string t;

            for(size_t i=1; i<s.size(); i++){
                t += (((s[i-1] - '0') + (s[i] - '0')) % 10) + '0';
            }

            s = t;
        }

        return s[0] == s[1];
    }
};