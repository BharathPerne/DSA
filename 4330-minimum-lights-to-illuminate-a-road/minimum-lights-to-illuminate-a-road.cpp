class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n, i + lights[i] + 1);

                diff[left]++;
                diff[right]--;
            }
        }

        diff[n]++;

        int result = 0;
        int count = 0;
        int zero = 0;

        for (int i = 0; i <= n; i++) {
            count += diff[i];

            if (count > 0) {
                result += (zero + 2) / 3;
                zero = 0;
            } else {
                zero++;
            }
        }

        return result;
    }
};