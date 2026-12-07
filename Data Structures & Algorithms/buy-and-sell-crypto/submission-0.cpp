class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int root = prices[0];
        int to_return = 0;

        for(int i = 0; i<prices.size(); i++){
            if(prices[i]<root){
                root = prices[i];
            }

            if(prices[i]-root > to_return){
                to_return = prices[i]-root;
            }
        }
        return to_return;
    }
};
