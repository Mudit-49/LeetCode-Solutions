class Solution {
public:
    string reverseStr(string s, int k) {
        int step = 0;
        while (step < s.size()) {
            int i = step, j = k + step - 1;

            // if the last k char for reversing in string s is less than k then
            // we take only the left characters
            if (j > s.size() - 1) {
                j = s.size() - 1;
            }

            // For reversing k characters after every 2*k characters
            while (i < j & j < s.size()) {
                swap(s[i], s[j]);
                i++;
                j--;
            }

            // moving every 2*k characters after reversing k characters and
            // leaving k characters
            step += 2 * k;
        }
        return s;
    }
};