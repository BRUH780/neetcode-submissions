class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int lowest_left = prices[0];
        int highest_profit = 0;

        for (int i = 1; i < prices.size(); i++) {
            if (prices[i-1] < lowest_left) {lowest_left = prices[i-1];}
            if (prices[i] - lowest_left > highest_profit) {
                highest_profit = prices[i]-lowest_left;
            }


        }
        return highest_profit;
    }
};
