class Solution {
public:
    int firstocc(vector<int>& arr, int k) {
        int s = 0, e = arr.size() - 1;
        int ans = -1;
        while (s <= e) {
            int mid = s + (e - s) / 2;
            if (arr[mid] == k) {
                ans = mid;
                e = mid - 1;
            } else if (arr[mid] > k) {
                e = mid - 1;
            } else {
                s = mid + 1;
            }
        }
        return ans;
    }
    int lastocc(vector<int>& arr, int k) {
        int s = 0, e = arr.size() - 1;
        int ans = -1;
        while (s <= e) {
            int mid = s + (e - s) / 2;
            if (arr[mid] == k) {
                ans = mid;
                s = mid + 1;
            } else if (arr[mid] > k) {
                e = mid - 1;
            } else {
                s = mid + 1;
            }
        }
        return ans;
    }
    vector<int> targetIndices(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int start_index = firstocc(nums, target);
        int end_index = lastocc(nums, target);
        if (end_index == -1)
            return {};
        vector<int> index_arr;
        for (int i = start_index; i <= end_index; i++) {
            index_arr.push_back(i);
        }
        return index_arr;
    }
};