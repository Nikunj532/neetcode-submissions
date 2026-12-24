class Solution {
public:

    string encode(vector<string>& strs) {
        string temp = "";
        for(int i = 0;i<strs.size();i++){
            temp += to_string(strs[i].size()) + '#' + strs[i];
        }
        return temp;
    }

    vector<string> decode(string s) {
        vector<string> temp;
        int i = 0;
        while(i<s.size()){
            int j = i;
            while(s[j] != '#'){
                j++;
            }
            int len = stoi(s.substr(i,j-i));
            string str = s.substr(j+1,len);
            temp.push_back(str);

            i = j+1+len;
        }
        return temp;
    }
};
