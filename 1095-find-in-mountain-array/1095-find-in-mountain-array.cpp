/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
    int findInMountainArray(int target, MountainArray &nums) {
        int n = nums.length();

        int maxidx = -1 , maxval = 0;
        int start = 0 , ending = n-1;
        while(start < ending){
            int mid = start + (ending - start) / 2;

            if(nums.get(mid) < nums.get(mid+1)){
                start = mid + 1;
            }
            else{
                ending = mid;
            }
        }
        maxidx = start;

        int st = 0 , end = maxidx;
        int val = INT_MAX;
        while(st <= end){
            int mid = st + (end - st)/ 2;

            if(nums.get(mid) == target){
                val = min(val , mid);
                st++ , end--;
            }
            else if(nums.get(mid) > target){
                end = mid - 1;
            }
            else{
                st = mid + 1;
            }
        }

        st = maxidx , end = n-1;
        while(st <= end){
            int mid = st + (end - st)/ 2;

            if(nums.get(mid) == target){
                val = min(val , mid);
                st++ , end--;
            }
            else if(nums.get(mid) > target){
                st = mid + 1;
            }
            else{
                end = mid - 1;
            }
        }

        return val == INT_MAX ? -1 : val;
    }
};