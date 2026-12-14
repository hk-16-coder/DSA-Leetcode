class Solution {
public:
    int minimumPrefixLength(vector<int>& nums) {
        int n = nums.size();
        int len = 0;

        for(int i = 1 ; i<n ; i++){
            if(nums[i] <= nums[i-1]) len = i;
        }
       // if(len >= n) return 1;
        return len;
    }
};