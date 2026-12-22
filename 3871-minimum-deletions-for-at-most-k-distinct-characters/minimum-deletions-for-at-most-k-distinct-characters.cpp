class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> mp;

        for (int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }

        vector<pair<char, int>> v(mp.begin(), mp.end());

        sort(v.begin(), v.end(),
             [](auto& a, auto& b) {
                 return a.second < b.second;
             });

        int count_distinct = v.size();
        int result = 0;

        for (int i = 0; i < count_distinct - k; i++) {
            result += v[i].second;
        }

        return result;
    }
};