class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> temp;

        for(int val : nums){
            temp.push_back(val);
        }

        for(int val : nums){
            temp.push_back(val);
        }

        int x = temp.size();

        stack<int> s;
        vector<int> ans(n , -1);

        for(int i=x-1; i>=0; i--){
            while(!s.empty() && s.top() <= temp[i]){
                s.pop();
            }

            if(i < n){
                if(s.empty()){
                    ans[i] = -1;
                }
                else{
                    ans[i] = s.top();
                }
            }
            s.push(temp[i]);
        }

        return ans;
    }
};