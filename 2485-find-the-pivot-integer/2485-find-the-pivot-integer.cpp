class Solution {
public:
    int pivotInteger(int n) {
        int T_sum = n * (n + 1) / 2;
        int R_sum = 0;
        for (int i = n; i >= 1; i--) {
            R_sum += i;
            if ((T_sum - R_sum + i) == R_sum) {
                return i;
            }
        }
        return -1;
    }
};