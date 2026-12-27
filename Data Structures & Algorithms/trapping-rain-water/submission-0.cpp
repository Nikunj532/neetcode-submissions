class Solution {
public:
    int trap(vector<int>& h) {
        if(h.empty()) return 0;

        int l = 0;
        int r = h.size() -1 ;
        int lmax = h[l];
        int rmax = h[r];
        int water = 0;

        while(l < r){
            if(lmax < rmax){
                l++;
                lmax = max(lmax,h[l]);
                water += lmax - h[l];
            }
            else{
                r--;
                rmax = max(rmax,h[r]);
                water +=  rmax - h[r];
            }
        }
        return water;
    }
};
