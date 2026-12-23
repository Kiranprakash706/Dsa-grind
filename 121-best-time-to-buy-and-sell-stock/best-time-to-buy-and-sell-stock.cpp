class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int inital_rate=prices[0];
        int ans=0;
        for(int i=1;i<prices.size();i++){
            if(prices[i]<inital_rate){
                inital_rate=prices[i];
            }
            else{
                ans=max(ans, abs(prices[i]-inital_rate));
            }
        }
        return ans;
    }
};