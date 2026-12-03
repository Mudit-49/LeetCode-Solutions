class Solution {
public:
    bool numdivbyself(int n){
        int k=n;
            while(k!=0){
                int r=k%10;
                if(r==0)return false;
                if(n%r!=0){
                    return false;
                }
                k/=10;
            }
            return true;
    }
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int>ans;
        for(int i=left;i<=right;i++){
            if(numdivbyself(i)){
                ans.push_back(i);
            }
        }
        return ans;
    }
};