class Solution {
public:
    string removeDuplicates(string s, int k) {
        int n = s.size();
        stack<pair<char,int>> st;

        for(char val : s){
            if(!st.empty() && st.top().first == val){
                st.top().second++;

                if(st.top().second == k){
                    st.pop();
                }
            }
            else{
                st.push({val , 1});
            }
        }

        string ans = "";
        while(!st.empty()){
            char ch = st.top().first;
            int val = st.top().second;
            st.pop();
            while(val--) ans += ch;
        }

        reverse(ans.begin() , ans.end());
        return ans;
    }
};