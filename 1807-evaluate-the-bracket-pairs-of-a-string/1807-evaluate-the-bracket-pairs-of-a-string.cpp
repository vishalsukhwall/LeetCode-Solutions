class Solution {
public:
    string evaluate(string s, vector<vector<string>>& knowledge) {
        unordered_map<string , string> mp;

        for(int i=0; i<knowledge.size(); i++){
            mp[knowledge[i][0]] = knowledge[i][1];
        }

        string ans = "";
        for(int i=0; i<s.size(); i++){
            if(s[i] == '('){

                i++;
                string val = "";
                
                while(i < s.size() && s[i] != ')'){
                    val += s[i];
                    i++;
                }
                
                if(mp.count(val)){
                    ans += mp[val];
                }
                else{
                    ans += "?";
                }
            }
            else{
                ans += s[i];
            }
        }

        return ans;
    }
};