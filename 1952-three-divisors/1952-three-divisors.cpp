class Solution {
public:
    bool isThree(int n) {
        int count=2;
        for(int i=2;i<=n-1;i++){
            if(n%i==0){
                count++;
            }
        }
        return count==3;
    }
};