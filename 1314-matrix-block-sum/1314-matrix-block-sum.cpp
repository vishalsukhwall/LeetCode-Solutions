class Solution {
public:
    vector<vector<int>> matrixBlockSum(vector<vector<int>>& nums, int k) {
        int row = nums.size();
        int col = nums[0].size();
        vector<vector<int>> ans(row , vector<int>(col , 0));

        for(int i=0; i<row; i++){
            
            for(int j=0; j<col; j++){
                int srow = max(0 , i-k);
                int erow = min(row-1 , i+k);
                int scol = max(0 , j-k);
                int ecol = min(col-1 , j+k);

                int sum = 0;
                for(int k=srow; k<=erow; k++){
                    for(int l=scol; l<=ecol; l++){
                        sum += nums[k][l];
                    }
                }

                ans[i][j] = sum;
            } 
        }

        return ans;
    }
};