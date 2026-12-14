class Solution {
public:
    int maxConsecutiveAnswers(string nums, int k) {
        int n = nums.size();

        int l = 0 , t = 0 , f = 0 , ans = 0;
        for(int i=0; i<n; i++){
            if(nums[i] == 'T'){
                t++;
            }
            else{
                f++;
            }

            while(min(t , f) > k){
                if(nums[l] == 'T'){
                    t--;
                }
                else{
                    f--;
                }
                l++;
            }

            ans = max(ans , i-l+1);
        }

        return ans;
    }
};