class Solution {
public:
    int secondHighest(string s) {
        int maxi = -1, second = -1;

        for (char ch : s) {
            if (isdigit(ch)) {
                int num = ch - '0';

                if (num > maxi) {
                    second = maxi;
                    maxi = num;
                }
                else if (num < maxi && num > second) {
                    second = num;
                }
            }
        }

        return second;
    }
};