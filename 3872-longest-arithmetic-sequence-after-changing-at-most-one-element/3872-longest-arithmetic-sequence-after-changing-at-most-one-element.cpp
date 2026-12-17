class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix(n) , suffix(n);

        prefix[0] = 1; suffix[n-1] = 1;
        for(int i = 1 ; i<n ; i++){
            if(i>1 && nums[i] - nums[i-1] == nums[i-1] - nums[i-2]){
                prefix[i] = prefix[i-1] + 1;
            }

            else prefix[i] = 2;
        }

        for(int i = n-2 ; i>=0 ; i--){
            if(i+2<n && nums[i+1] - nums[i] == nums[i+2] - nums[i+1]){
                suffix[i] = 1 + suffix[i+1];
            }
            
            else suffix[i] = 2;
        }

        int maxi = max(*max_element(prefix.begin() , prefix.end()) , *max_element(suffix.begin() , suffix.end()));

        for(int i = 0 ; i<n ; i++){
            int left = 0 , right = 0;
            if(i>0) left = prefix[i-1];
            if(i+1<n) right = suffix[i+1];

            maxi = max(maxi , max(left,right) + 1);

            if(i > 0 && i < n-1){
                int diff = nums[i+1] - nums[i-1];
                if(diff % 2 == 0){
                    diff /= 2;
                    int val = 3;

                    if(i > 1 && nums[i-1] - nums[i-2] == diff){
                        val += prefix[i-1] - 1;
                    }

                    if(i < n-2 && nums[i+2] - nums[i+1] == diff){
                        val += suffix[i+1] - 1;
                    }

                    maxi = max(maxi, val);
                }
            }
        }

        return maxi;
    }
};