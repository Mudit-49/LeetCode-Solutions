class Solution {
public:
    int getPivot(vector<int>& arr) {
        int s = 0, e = arr.size() - 1;
        int mid = s + (e - s) / 2;
        while (s < e) {
            if (arr[mid] >= arr[0]) {
                s = mid + 1;
            } else {
                e = mid;
            }
            mid = s + (e - s) / 2;
        }
        return s;
    }
    int search(vector<int>& nums, int target) {
        int pivot = getPivot(nums);
        int start, end;
        if (target >= nums[pivot] && target <= nums[nums.size() - 1]) {
            start = pivot;
            end = nums.size() - 1;
        } else {
            start = 0;
            end = pivot - 1;
        }
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] < target) {
                start = mid + 1;
            } else {
                end = mid - 1;
            }
        }
        return -1;
    }
};