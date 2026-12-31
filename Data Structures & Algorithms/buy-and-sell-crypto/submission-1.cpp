class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int i=1;
        int profit=0;
        int n=prices.size()-1;
        int minbuy=prices[0];
        while(i<=n){
            if(minbuy>prices[i]){
                minbuy=prices[i];
                i++;
                continue;
            }
            int currprofit=prices[i]-minbuy;
            if(profit<currprofit){
                profit=currprofit;
            }
            i++;
        }
        return profit;
    }
};
