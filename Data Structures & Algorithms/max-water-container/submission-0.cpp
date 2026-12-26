class Solution {
public:
    int maxArea(vector<int>& h) {
        int l = 0;
        int r = h.size()-1;
        int water = 0;
        while(l<r){
            int base = r-l;
            int w = min(h[l],h[r]);
            water = max(water,w*base);
            if(h[l] < h[r]){
                l++;
            }
            else{
                r--;
            }
        }
        return water;
    }
};
