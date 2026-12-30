class Solution {
   public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int s = 1;
        int e = INT_MIN;
        for (int i = 0; i < piles.size(); i++) {
            e = max(e, piles[i]);
        }
        int minRate = e;
        while (s <= e) {
            long long rate = 0;
            int mid = s + (e - s) / 2;
            for (int i = 0; i < piles.size(); i++) {
                int hour = (piles[i] + mid - 1) / mid;
                rate += hour;
            }
            if (rate > h) {
                s = mid + 1;
            } else {
                minRate = mid;
                e = mid - 1;
            }
        }
        return minRate;
    }
};
