class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int slow = 0, fast = 0;
        while (fast < nums.size()) {
            while (fast < nums.size() && nums[fast] == nums[slow]) {
                fast++;
            }
            if (fast < nums.size()) {
                slow++;
                nums[slow] = nums[fast];
            }
        }
        return slow + 1;
    }
};