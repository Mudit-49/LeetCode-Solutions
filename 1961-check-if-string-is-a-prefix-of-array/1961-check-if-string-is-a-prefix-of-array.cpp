class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int len = s.size();
        string k = "";
        int i = 0;
        while (i<words.size()) {
            k += words[i];
            if(k==s){
                return true;
            }
            i++;
        }
        return false;
    }
};