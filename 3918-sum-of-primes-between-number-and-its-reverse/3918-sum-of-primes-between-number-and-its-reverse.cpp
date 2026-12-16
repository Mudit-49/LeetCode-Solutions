class Solution {
public:
    bool prime_check(int n) {
        if (n <= 1)
            return false;
        for (int i = 2; i < n; i++) {
            if (n % i == 0) {
                return false;
            }
        }
        return true;
    }
    int sumOfPrimesInRange(int n) {
        int num = 0, x = n;
        while (n != 0) {
            int r = n % 10;
            num = num * 10 + r;
            n /= 10;
        }
        int i = min(x, num);
        int j = max(x, num);
        int sum=0;
        for (int k = i; k <= j; k++) {
            if (prime_check(k)){
                sum+=k;
            }
        }
        return sum;
    }
};