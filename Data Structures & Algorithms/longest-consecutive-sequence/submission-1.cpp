class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;
        for(int i = 0;i<nums.size();i++){
            st.insert(nums[i]);
        }
        int len = 0;
        for(int num : st){
            if(st.find(num-1) != st.end()){
                continue;
            }
            else{
                int count = 0;
                int curr = num;
                while(st.find(curr) != st.end()){
                    count++;
                    curr++;
                }
                len = max(len,count);
            }
        }
        return len;
    }
};
