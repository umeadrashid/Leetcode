// class Solution {
// public:
//     int maxProfit(vector<int>& prices) {
//         int n = prices.size();
//         int maxprofit = INT_MIN;
//         for(int i = 0 ; i<n-1; i++){
//             for (int j = i+1 ; j<n ; j++){
//                 int profit = prices[j]-prices[i];
//                 profit = max(profit , maxprofit);
//                 maxprofit = profit;
//             }
//         }
//         if (maxprofit <=0){
//             return 0;
//         }
//         return maxprofit;
        
//     }
// };
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int maxProfit = 0;

        for (int price : prices) {
            minPrice = min(minPrice, price);
            maxProfit = max(maxProfit, price - minPrice);
        }

        return maxProfit;
    }
};