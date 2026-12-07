class Solution {
public:
    bool hasAlternatingBits(int n) {
        bool bit_1=n&1;
        while(n>0){
            n=n>>1;
            bool bit_2=n&1;
            if(bit_1==bit_2){
                return false;
            }
            bit_1=bit_2;
        }
        return true;
    }
};