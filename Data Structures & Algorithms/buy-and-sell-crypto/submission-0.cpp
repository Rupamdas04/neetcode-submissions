class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxprofit = INT_MIN;
       
        for(int i = 0 ;i  < prices.size();i++){
            int costprice = prices[i];
            for(int j  = i+1;j < prices.size();j++){
                int saleprice = prices[j];
                 if(saleprice < costprice){continue;}

                 int profit = saleprice - costprice;

                 maxprofit = max(maxprofit , profit);
                 

            }
            
        }
        return maxprofit == INT_MIN ? 0 : maxprofit;
        
    }
};
