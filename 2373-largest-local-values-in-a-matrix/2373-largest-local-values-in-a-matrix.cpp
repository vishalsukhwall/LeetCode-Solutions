class Solution {
public:
    int findMax(vector<vector<int>>& mat , int a , int b){
        int maxval = INT_MIN;

        for(int i=a; i<a+3; i++){
            for(int j=b; j<b+3; j++){
                maxval = max(maxval , mat[i][j]);
            }
        }

        return maxval;
    }

    vector<vector<int>> largestLocal(vector<vector<int>>& mat) {
        int row = mat.size();
        int col = mat[0].size();

        vector<vector<int>> ans;
        for(int i=0; i+2<row; i++){
            vector<int> nums;
            
            for(int j=0; j+2<col; j++){
                int val = findMax(mat , i , j);
                nums.push_back(val);
            }
            ans.push_back(nums);
        }

        return ans;
    }
};