class Solution {
public:
    string digitSum(string s, int k) {
        while (s.size() > k) {
            string temp = "";
            int i = 0;
            while (i < s.size()) {
                int sum = 0;
                int j = 0;
                while (j < k && i < s.size()) {
                    sum += int(s[i] - '0');
                    i++;
                    j++;
                }
                temp += to_string(sum);
            }
            s = temp;
            if (s.size()<=k){
            return s;
            }
        }
        return s;
    }
};