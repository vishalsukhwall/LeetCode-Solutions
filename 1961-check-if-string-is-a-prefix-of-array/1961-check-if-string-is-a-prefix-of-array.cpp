class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        int i = 0 , j = 0;
        while(i < s.size() && j < words.size()){
            string val = words[j];

            for(int k=0; k<val.size(); k++){
                if(s[i] == val[k]){
                    i++;
                }
                else{
                    return false;
                }
            }

            j++;
        }

        if(i == s.size()) return true;
        return false;
    }
};