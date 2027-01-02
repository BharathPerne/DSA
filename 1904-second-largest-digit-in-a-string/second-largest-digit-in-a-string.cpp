class Solution {
public:
    int secondHighest(string s) {
        int first_largest = -1;
        int second_largest = -1;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                int num = s[i] - '0';
                if (num > first_largest) {
                    second_largest = first_largest;
                    first_largest = num;
                }
                else if (num < first_largest) {
                    second_largest = max(second_largest, num);
                }
            }
        }
        return second_largest;
    }
};