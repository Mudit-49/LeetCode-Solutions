class Solution {
public:
    bool isPalindrome(int x) {
        long int n=x;
        long int ans=0,r=0;
        while(x>0){
            r=x%10;
            ans=ans*10+r;
            x=x/10;
        }
        return ans==n;
    }
};