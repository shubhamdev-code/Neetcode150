class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0, buy = 0, sell = 0, i = 0; 
        while(i < prices.size()-1){
            while(i < prices.size()-1 && prices[i+1] <= prices[i]) i++; 
            buy = prices[i]; 
            while(i < prices.size()-1 && prices[i+1] >= prices[i]) i++; 
            sell = prices[i]; 
            profit += (sell-buy);
        }
        return profit;
    }
};