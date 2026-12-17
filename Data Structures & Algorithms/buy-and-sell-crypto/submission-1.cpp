class Solution {
public:
    /** BRUTE FORCE */
    // int maxProfit(vector<int>& prices) {
    //     int maxProfit = 0;
    //     for (int i = 0; i < prices.size(); ++i) {
    //         for (int j = i + 1; j < prices.size(); ++j) {
    //             int current = prices[j] - prices[i];
    //             maxProfit = std::max(maxProfit, current);
    //         }
    //     }
    //     return maxProfit;
    // }
    int maxProfit(vector<int>& prices) {
        int min = 101;
        int maxProfit = 0;
        for (int i = 0; i < prices.size(); ++i) {
            min = std::min(min, prices[i]);
            maxProfit = std::max(maxProfit, prices[i] - min);
        }
        return maxProfit;
    }
};
