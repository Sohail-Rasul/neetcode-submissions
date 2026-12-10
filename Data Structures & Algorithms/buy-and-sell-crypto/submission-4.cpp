class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int lowest = 0;
        int sell = 1;
        int res = 0;

        while(sell<prices.size()){
            int profit = prices[sell]-prices[lowest];
            res = max(res,profit);

            if(prices[sell] < prices[lowest]) lowest = sell;
            sell++;
        }

        return res;
    }
};
