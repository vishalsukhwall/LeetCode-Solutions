class Solution {
public:
    string decryptMessage(string s) {
        int n = s.size();
        stack<char> st;
        int num = 0;
        string temp= "" , ans = "";
        int count = 0;

        for(int i=0; i<n; i++){
            if(s[i] == '#'){
                num = 0;
            }
            else if(s[i] >= '0' && s[i] <= '9'){
                num = s[i] - '0';
                while(i+1 < n && s[i+1] >= '0' && s[i+1] <= '9'){
                    num = (num * 10) + (s[i+1] - '0');
                    i++;
                }

                num %= 26;

                for(int j=0; j<temp.size(); j++){
                    char val = temp[j];
                    ans += ((val - 'a' - num + 26) % 26) + 'a';
                }

                while(count > 0){
                    ans += ' ';
                    count--;
                }

                temp = "";
            }
            else if(s[i] != ' '){
                temp += s[i];
            }
            else if(s[i] == ' '){
                if(!temp.empty()) ans += temp;

                ans += " ";

                temp = "";
            }
        }

        if(!temp.empty()) ans += temp;
        return ans;
    }
};