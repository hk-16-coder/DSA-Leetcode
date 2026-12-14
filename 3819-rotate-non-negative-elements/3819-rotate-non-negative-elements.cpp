class Solution {
public:
    vector<int> rotateElements(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> arr;
        for(int x : nums){
            if(x >= 0) arr.push_back(x);
        }

        int sz = arr.size();
        if(sz == 0) return nums;
        k = k % sz;

        vector<int> v1 , v2;
        v1.insert(v1.end() , arr.begin() , arr.begin() + k);
        v2.insert(v2.end() , arr.begin() + k , arr.end());

        reverse(v1.begin() , v1.end());
        reverse(v2.begin() , v2.end());

        vector<int> v3 = v1;
        v3.insert(v3.end(), v2.begin(), v2.end());
        reverse(v3.begin() , v3.end());

        int i = 0 ;
        for(int j = 0 ; j<n ; j++){
            if(nums[j] >= 0){
                swap(nums[j] , v3[i]);
                i++;
            }
        }

        return nums;
    }
};