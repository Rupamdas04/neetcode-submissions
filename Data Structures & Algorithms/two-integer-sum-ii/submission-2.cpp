class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        
        unordered_map<int,int>mp;

        for(int i = 0 ; i  < numbers.size();i++){
            int num1 = numbers[i];
            int num2 = target - numbers[i];

            if(mp.find(num2) != mp.end()){
               if(i >= mp[num2]+1){
               return {mp[num2]+1,i+1};
               }
               else{
                return {i+1 , mp[num2]+1};
               }
            }
            mp[num1] = i;
        }
        return {};
    }
};
