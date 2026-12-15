class Solution {
public:
    int longestValidParentheses(string s) {
        int n = s.size();
        vector<int> st = {-1};
        int maxlen = 0;

        for(int i=0; i<n; i++){
            if(s[i] == '('){
                st.push_back(i);
            }
            else{
                st.pop_back();

                if(st.empty()){
                    st.push_back(i);
                }
                else{
                    maxlen = max(maxlen , i - st.back());
                }
            }
        }

        return maxlen;
    }
};