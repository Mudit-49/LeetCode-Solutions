class Solution {
public:
    bool isVovel(char ch) {
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            return true;
        }
        return false;
    }
    bool halvesAreAlike(string s) {
        int count1=0;
        int count2=0;
        int i=0,j=s.size()-1;
        while(i<j){
            if(isVovel(s[i])){
                count1++;
            }
            if(isVovel(s[j])){
                count2++;
            }
            i++;
            j--;
        }
        return (count1==count2);
    }
};