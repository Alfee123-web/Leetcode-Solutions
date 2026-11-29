class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int bestBuy = prices[0];
        int maxP = 0;
        //p = sp - bp
        for(int i = 0; i <n; i++ ){
            if(prices[i] > bestBuy){
                maxP = max(maxP , prices[i] - bestBuy);
            }
            bestBuy = min(prices[i] , bestBuy);
        }
        return maxP;
    }
};