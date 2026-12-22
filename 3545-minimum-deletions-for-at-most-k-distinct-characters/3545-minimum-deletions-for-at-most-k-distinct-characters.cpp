class Solution {
public:
    int minDeletion(string s, int k) {

        vector<int> freq(26, 0);
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        int noOfDistinctChar = 0;
        for (int i : freq) {
            if (i != 0) {
                noOfDistinctChar++;
            }
        }

        int extraOcc = noOfDistinctChar - k;

        if (extraOcc <= 0) {
            return 0;
        }

        sort(freq.begin(), freq.end());
        int index = 0;
        while (freq[index] == 0) {
            index++;
        }
        int min_delete = 0;
        int i = 1;
        while (i <= extraOcc) {
            min_delete += freq[index++];
            i++;
        }
        return min_delete;
    }
};