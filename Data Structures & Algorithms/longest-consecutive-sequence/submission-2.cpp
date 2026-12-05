class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>mp;
        for(auto num : nums){
           mp.insert(num);
        }

        int maxlength = INT_MIN;

        for(int i = 0 ; i < nums.size();i++){
            if(mp.count(nums[i]-1))continue;
            int num = nums[i]+1;
            int count = 1;

            while(mp.count(num)){
                count++;
                num++;
            }
            maxlength = max(count, maxlength);
        }

        return maxlength==INT_MIN ? 0 : maxlength;
    }
};
