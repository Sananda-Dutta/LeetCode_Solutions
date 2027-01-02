class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int sec_largest = -1;

        for (char c : s) {
            if (isdigit(c)) {
                int d = c - '0';
                if (d > largest) {
                    sec_largest = largest;
                    largest = d;
                } else if (d > sec_largest && d < largest) {
                    sec_largest = d;
                }
            }
        }

        return sec_largest;
    }
};