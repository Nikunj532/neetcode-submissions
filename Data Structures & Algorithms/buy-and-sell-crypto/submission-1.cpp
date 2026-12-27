class Solution {
public:
    int maxProfit(vector<int>& p) {
        int maxP = 0;
        int minBuy = p[0];

        for(int i = 1;i<p.size();i++){
            maxP = max(maxP,p[i] - minBuy);
            minBuy = min(minBuy,p[i]);
        }
        return maxP;
    }
};
