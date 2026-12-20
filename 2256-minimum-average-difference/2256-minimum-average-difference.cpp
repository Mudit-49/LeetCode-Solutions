class Solution {
public:
    int getMin(vector<int>& num) {
        int mini = INT_MAX;
            for (int i = 0; i < num.size(); i++) {
                mini = min(mini, num[i]);
            }
        return mini;
        }
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long ar_sum = 0;
        for (int i : nums) {
            ar_sum += i;
        }
        long long l_sum = 0;

        vector<int> ans;
        int j = 1;
        for (int i = 0; i <= n - 1; i++) {
            l_sum += nums[i];
            long long r_sum = ar_sum - l_sum;
            int d2 = n - j;
            if (d2 == 0) {
                r_sum = 0;
                d2 = 1;
            }
            int avg_dif = abs(l_sum / j - r_sum / d2);
            j++;
            ans.push_back(avg_dif);
        }
        int mini = getMin(ans);
        for (int i = 0; i < ans.size(); i++) {
            if (ans[i] == mini) {
                return i;
            }
        }
        return -1;
    }
};