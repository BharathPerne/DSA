class Solution {
public:
    bool canCross(vector<int>& stones) {
        int n = stones.size();

        vector<vector<bool>> dp(n, vector<bool>(n + 1, false));

        dp[0][0] = true;

        unordered_map<int, int> mp;

        for (int i = 0; i < n; i++)
            mp[stones[i]] = i;

        for (int i = 0; i < n; i++) {
            for (int k = 0; k <= n; k++) {

                if (!dp[i][k])
                    continue;

                for (int jump = k - 1; jump <= k + 1; jump++) {

                    if (jump <= 0)
                        continue;

                    int next = stones[i] + jump;

                    if (mp.find(next) != mp.end()) {
                        dp[mp[next]][jump] = true;
                    }
                }
            }
        }

        for (int k = 0; k <= n; k++) {
            if (dp[n - 1][k])
                return true;
        }

        return false;
    }
};