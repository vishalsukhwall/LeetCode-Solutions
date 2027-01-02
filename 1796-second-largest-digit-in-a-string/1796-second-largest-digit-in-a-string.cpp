class Solution {
public:
    int secondHighest(string s) {
        int first = INT_MIN , second = INT_MIN;
        int n = s.size();

        for(int i=0; i<n; i++){
            if(s[i] >= '0' && s[i] <= '9'){
                int val = s[i] - '0';

                if(val > first){
                    second = first;
                    first = val;
                }
                else if(val > second && val < first){
                    second = val;
                }
            }
            else{
                continue;
            }
        }

        return second == INT_MIN ? -1 : second;
    }
};