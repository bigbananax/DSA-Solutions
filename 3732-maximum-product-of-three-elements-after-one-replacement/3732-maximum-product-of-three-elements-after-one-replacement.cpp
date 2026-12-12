class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<int>ans;
        int count = 0; 
        for(int i = 0; i<nums.size(); ++i){
            if(nums[i]<0){
                ans.push_back(abs(nums[i]));
            }
            else if(nums[i]==0){
                count++;
                ans.push_back(nums[i]);
            }
            else{
                ans.push_back(nums[i]);
            }
        }
        sort(ans.rbegin(),ans.rend());
        long long prod = 1;
        for(int i = 0; i<2; ++i){
            prod = ans[i]*prod;
        }
        return prod*100000;
    }
};