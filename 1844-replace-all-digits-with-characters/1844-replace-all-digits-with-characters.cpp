class Solution {
public:
    char shift(char ch ,int n){
        int i=1;
        while(i<=n){
            ch++;
            i++;
        }
        return ch;
    }
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i+=2){
            s[i]=shift(s[i-1],int(s[i]-'0'));
        }
        return s;
    }
};