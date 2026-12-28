class Solution {
public:
    int matchPlayersAndTrainers(vector<int>& nums, vector<int>& arr) {
        int n = nums.size();
        int m = arr.size();
        int count = 0;
        sort(nums.begin() , nums.end());
        sort(arr.begin() , arr.end());
        
        int i = 0 , j = 0;
        while(i < n && j < m){
            if(nums[i] <= arr[j]){
                i++;
                j++;
                count++;
            }
            else{
                j++;
            }
        }

        return count;
    }
};