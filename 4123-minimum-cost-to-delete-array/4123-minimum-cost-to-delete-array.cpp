class Solution {
public:
    long long minCost(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        sum += nums[0] + nums[n-1];

        sort(nums.begin() + 1 , nums.end() - 1);
        int i = 1;
        while(i < n-2){
            if(nums[i] + nums[i+1] < 0){
                sum += nums[i] + nums[i+1];
                i+=2;
            }
            else break;
        }

        return sum; 
    }
};