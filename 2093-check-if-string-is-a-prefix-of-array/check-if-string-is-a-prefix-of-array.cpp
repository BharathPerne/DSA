class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k = 0;
        for (int i = 0; i<words.size(); i++) {
            for (int j = 0; j < words[i].size(); j++) {
                if (k< s.size()&&words[i][j] != s[k]) {
                    return false;
                }
                k++;
            }
            if (k > s.size()) {
                return false;
            }
            if(k==s.size()){
                return true;
            }
        }
        return false;
    }
};