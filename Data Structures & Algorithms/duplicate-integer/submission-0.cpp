class Solution {
public:
    bool hasDuplicate(vector<int>& n) {
        sort(n.begin(),n.end());
        for(int i =1;i<n.size();i++){
            if(n[i] == n[i-1]){
                return true;
            }
    }
    return false;
    }
};