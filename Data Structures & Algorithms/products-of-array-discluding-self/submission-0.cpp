class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
       vector<int>prefix(nums.size());
       
       vector<int>suffix(nums.size());


       // 1 2 8 48
       prefix[0]=nums[0];

       for(int i = 1; i < prefix.size();i++){
        prefix[i] = nums[i] * prefix[i-1];
       }
      //         48 48 24 6
       suffix[nums.size()-1] = nums[nums.size()-1];
       int n = nums.size();
       for(int i = n - 2; i >=0;i-- ){
        suffix[i] = nums[i]*suffix[i+1];
       }

       vector<int>ans(n);
       ans[0] = suffix[1];
       ans[n-1]  = prefix[n-2];
       
       for(int i = 1 ;i < n-1;i++){
           ans[i]  = prefix[i-1] * suffix[i+1];
       }

       return ans;

    }
};
