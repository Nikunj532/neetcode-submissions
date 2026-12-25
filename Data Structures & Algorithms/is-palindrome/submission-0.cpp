class Solution {
   public:
    bool alpha(char ch) {
        return (ch >= 'A' && ch <= 'Z' || ch >= 'a' && ch <= 'z' || ch >= '0' && ch <= '9');
    }
    bool isPalindrome(string s) {
        int l = 0;
        int r = s.length();

        while (l < r) {
            while (l < r && !alpha(s[l])) {
                l++;
            }
            while (l < r && !alpha(s[r])) {
                r--;
            }
            if (tolower(s[l]) != tolower(s[r])) {
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
};
