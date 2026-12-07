class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.size();
        
        if(n == 1 && s[0] == 'H') return -1;
        if(s[0] == 'H' && s[1] == 'H') return -1;
        if(s[n-1] == 'H' && s[n-2] == 'H') return -1;

        for(int i=1; i+1<n; i++){
            if(s[i] == 'H' && s[i-1] == 'H' && s[i+1] == 'H'){
                return -1;
            }
        }

        int bucket = 0;
        for(int i=0; i<n; i++){
            if(s[i] == 'H'){
                if(i+2 < n && s[i+1] == '.' && s[i+2] == 'H'){
                    bucket++;
                    i += 2;
                }
                 else{
                    bucket++;
                }
            } 
        }

        return bucket;
    }
};