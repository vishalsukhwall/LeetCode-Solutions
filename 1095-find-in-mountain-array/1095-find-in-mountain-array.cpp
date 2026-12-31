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
        int val = INT_MAX;

        int start = 0 , end = n-1;
        while(start < end){
            int mid = start + (end - start) / 2;

            if(nums.get(mid) < nums.get(mid+1)){
                start = mid + 1;
            }
            else{
                end = mid;
            }
        }
        int idx = start;

        int st = 0;
        end = idx;
        while(st <= end){
            int mid = st + (end - st) / 2;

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

        st = idx , end = n-1;
        while(st <= end){
            int mid = st + (end - st) / 2;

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