class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        vector<int>ans(2);
        for(int i =0 ;i < nums.size();i++){
            int sec = target - nums[i];
            if(mp.count(sec)){
                ans[1] = i;
                ans[0] = mp[sec];
                break;
            }
            mp[nums[i]] = i;
        }
        return ans;

    }
};
