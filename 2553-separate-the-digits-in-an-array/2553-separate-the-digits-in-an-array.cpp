class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        vector<int> answer;
        for (int i = 0; i < nums.size(); i++) {
            int temp = nums[i];
            vector<int> var;
            while (temp != 0) {
                var.push_back(temp % 10);
                temp /= 10;
            }
            for (int i = 0; i < var.size(); i++) {
                answer.push_back(var[var.size() - 1 - i]);
            }
        }
        return answer;
    }
};