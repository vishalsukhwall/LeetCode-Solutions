class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string , int> mp;
        for(auto val : arr){
            mp[val]++;
        }

        int count = 1;
        for(auto val : arr){
            if(mp[val] == 1){
                if(count == k) return val;
                count++;
            }
        }

        return "";
    }
};