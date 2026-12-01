class Solution {
public:
    int alternateDigitSum(int n) {
        int count_digit = 0;
        int sum = 0;
        while (n != 0) {
            int r = n % 10;
            n /= 10;
            if (count_digit % 2 == 0) {
                sum += r;
            } else {
                sum -= r;
            }
            count_digit++;
        }

        if (count_digit % 2 != 0) {
            return sum;
        }
        return (-1) * sum;
    }
};