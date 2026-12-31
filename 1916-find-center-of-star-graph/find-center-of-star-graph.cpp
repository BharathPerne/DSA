class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        // map<int, int> mp;
        // for (int i = 0; i < edges.size(); i++) {
        //     mp[edges[i][0]]++;
        //     mp[edges[i][1]]++;
        // }
        // int result = 0;
        // int freq = 0;
        // for (auto [key, value] : mp) {
        //     if (freq < value) {
        //         result = key;
        //         freq = value;
        //     }
        // }
        // return result;
        if (edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) {
            return edges[0][0];
        }
        return edges[0][1];
    }
};