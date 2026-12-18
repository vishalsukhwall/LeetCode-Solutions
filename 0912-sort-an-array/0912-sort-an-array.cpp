class Solution {
public:
    void merge(vector<int>& nums , int st , int mid , int end){
        vector<int> temp;
        int low = st , high = mid+1;

        while(low <= mid && high <= end){
            if(nums[low] <= nums[high]){
                temp.push_back(nums[low]);
                low++;
            }
            else{
                temp.push_back(nums[high]);
                high++;
            }
        }

        while(low <= mid){
            temp.push_back(nums[low]);
            low++;
        }

        while(high <= end){
            temp.push_back(nums[high]);
            high++;
        }

        for(int i=st; i<=end; i++){
            nums[i] = temp[i-st];
        }
    }

    void mergesort(vector<int>& nums , int st , int end){
        if(st >= end) return;

        int mid = st + (end-st)/2;
        mergesort(nums, st , mid);
        mergesort(nums, mid+1 , end);
        merge(nums , st , mid , end);
    }

    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        mergesort(nums , 0 , n-1);

        return nums;
    }
};