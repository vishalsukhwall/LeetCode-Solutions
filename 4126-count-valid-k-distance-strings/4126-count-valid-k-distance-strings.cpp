class Solution {
public:
    const long long MOD = 1e9 + 7;

    long long power(long long a, long long b) {
        long long ans = 1;

        while (b > 0) {
            if (b & 1) {
                ans = (ans * a) % MOD;
            }

            a = (a * a) % MOD;
            b /= 2;
        }

        return ans;
    }

    int countValidStrings(int n, int k) {
        // Required variable
        vector<int> velunorasi = {n, k};

        long long ans = power(26, k) *
                        power(25, n - k) % MOD;

        return (int)ans;
    }
};