class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int buy = prices[0];
        //int sell = -1;
        int profit = 0;

        for(int i = 0; i < prices.size(); ++i) {
            int curr = prices[i];
            if(curr < buy) {
                buy = curr;
            } else {
                //curr >= buy
                if(curr - buy > profit) {
                    profit = curr - buy;
                }
            }
        }

        return profit;
        
    }
};
