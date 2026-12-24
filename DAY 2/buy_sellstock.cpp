#include <vector>
#include <iostream>
using namespace std;


class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_price = INT_MAX; // Start with the highest possible value
        int max_profit = 0;       // Start with 0 profit
        
        for (int i = 0; i < prices.size(); i++) {
            // Update the lowest price we've seen so far
            if (prices[i] < min_price) {
                min_price = prices[i];
            } 
            // Calculate profit if sold today and update max_profit if it's higher
            else if (prices[i] - min_price > max_profit) {
                max_profit = prices[i] - min_price;
            }
        }
        
        return max_profit;
    }
};

int main() {
    int n;
    cout << "Enter the number of days: ";
    cin >> n;

    vector<int> prices(n);
    cout << "Enter stock prices for each day: ";
    for (int i = 0; i < n; i++)
        cin >> prices[i];

    Solution obj;
    int profit = obj.maxProfit(prices);

    cout << "Maximum profit that can be achieved: " << profit << endl;

    return 0;
}
