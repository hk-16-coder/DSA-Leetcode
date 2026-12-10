class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();

        unordered_map<int,int> rev;  // value , idx

        for(int i = 0 ; i<n ; i++){
            rev[nums[i]] = i; 
        }

        for(int i = 0 ; i<m ; i++){
            int old = operations[i][0];
            int val = operations[i][1];

            int idx = rev[old];
            rev[val] = idx;
            rev.erase(old);
            nums[idx] = val;     
        }

        return nums;
    }
};