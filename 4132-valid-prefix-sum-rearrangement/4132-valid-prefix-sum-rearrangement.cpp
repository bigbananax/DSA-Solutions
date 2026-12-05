class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int n = size(nums);
        sort(nums.begin(),nums.end());
        int count(0);
        long long sum = accumulate(nums.begin(),nums.end(), 0LL);
        if(sum==k) return {};
        sum = 0; 
        for(int i = 0; i<n; ++i){
            sum+=nums[i];
            if(sum==k){
                if(nums[0]==nums[n-1]) return {};
                if(nums[i]<nums[n-1]) swap(nums[i],nums[n-1]);
                else swap(nums[0],nums[n-1]);
            }
        }
        return nums;

        
    }
};