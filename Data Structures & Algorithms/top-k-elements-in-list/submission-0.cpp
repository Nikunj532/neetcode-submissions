class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        vector<int> ans;
        vector<pair<int, int>> cp;
        for (int i = 0; i < nums.size(); i++) {
            int num = nums[i];
            mp[num]++;
        }

        for(auto& it : mp){
            cp.push_back({it.second, it.first});
        }

        sort(cp.rbegin(), cp.rend());

        for(int i = 0; i < k; i++){
            ans.push_back(cp[i].second);
        }
        return ans;
    }
};
