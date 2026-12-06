class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l =0,r=1;
        int maxi = 0;
        while(r<prices.size()){
            if(prices[l] < prices[r]){
                int pr = prices[r] - prices[l];
                maxi = max(maxi,pr);
            }else{
                l = r;
            }
            r++;
        }
        return maxi;
    }
};
