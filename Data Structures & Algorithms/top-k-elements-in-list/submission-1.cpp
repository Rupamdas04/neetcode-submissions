class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int>ans;
        map<int,int>mp;
        for(auto &i: nums){
            mp[i]++;
        }

       priority_queue<pair<int,int>>pq;

       for(auto i : mp){
        pq.push({i.second , i.first});
       }
       
       while(k--){
        int topValue = pq.top().second;
        ans.push_back(topValue);
        pq.pop();
       }

       reverse(ans.begin(),ans.end());
       return ans;
       
        
    }
};
