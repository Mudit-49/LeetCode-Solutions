class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        int freq[101]={0};  // as the constraints says 1 <= nums[i] <= 100
        for(int i:nums){
            freq[i]++;
        }
        int ans=0;
        for(int i=1;i<101;i++){
            if(freq[i]==1){
                ans+=i;
            }
        }
        return ans;
    }
};