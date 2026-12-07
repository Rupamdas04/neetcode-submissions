class Solution {
public:
    int maxArea(vector<int>& hts) {
        
        int res =0;
        int i = 0 ;
        int j = hts.size()-1;

        while(i < j){
           res  = max(res, (min(hts[i] , hts[j])*(j-i)));
            
            if(hts[i] <= hts[j]){
                i++;
            }
            else{
                j--;
            }
        }
        return res;
    }
};
