class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int profit = 0;
        int maxi =0;
        vector<int>max_el(n, 0);
        for(int i = n-1; i>=0 ; i--){
            maxi = max(maxi , prices[i]);
            max_el[i] = maxi;
        }
        for(int i =0 ; i<n ; i++){
            profit = max(profit , max_el[i]-prices[i]);
        }
        return profit;
    }
};