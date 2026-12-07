class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        vector<int> cnt(n + 1, 0);
        int dup = -1, miss = -1;
        for (int x : nums) {
            cnt[x]++;
            if (cnt[x] == 2) dup = x;
        }
        for (int i = 1; i <= n; ++i) {
            if (cnt[i] == 0) {
                miss = i;
                break;
            }
        }
        return {dup, miss};
    }
};