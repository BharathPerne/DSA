class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 1; i < s.size(); i++) {
            if ((s[i] - '0') >= 0 && (s[i] - '0') <= 9) {
                s[i] = (char)((s[i - 1] - 0) + (s[i] - '0'));
            }
        }
        return s;
    }
};