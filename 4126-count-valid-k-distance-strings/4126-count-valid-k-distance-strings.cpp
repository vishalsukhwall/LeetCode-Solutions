class Solution {
public:
    int countValidStrings(int n, int k) {
        long long num = 1;
        long long mod = 1e9 + 7;

        for(int i=0; i<k; i++){
            num = (num * 26) % mod;
        }

        int a = n - k;
        while(a--){
            num = (num * 25) % mod;
        }
        
        return num;
    }
};