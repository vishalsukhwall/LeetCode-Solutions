class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<char> st;

        for(int i=0; i<n; i++){
            if(st.empty()){
                st.push(s[i]);
            }
            else{
                char val = st.top();
                if(s[i] == val + 1 || s[i] == val - 1 || abs(s[i] - val) == 25){
                    st.pop();
                }
                else{
                    st.push(s[i]);
                }
            }
        }

        string ans = "";
        while(st.size() > 0){
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin() , ans.end());
        
        return ans;
    }
};