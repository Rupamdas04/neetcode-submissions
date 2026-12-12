class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxprofit = INT_MIN;
        int costprice = prices[0];
        
        
        for(int i = 1 ;i  < prices.size();i++){
            int saleprice = prices[i];
            costprice = min(costprice, prices[i]);

            maxprofit = max(maxprofit , saleprice - costprice);
            
            
        }
        return maxprofit == INT_MIN ? 0 : maxprofit;
        
    }
};
