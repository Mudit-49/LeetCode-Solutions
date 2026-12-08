class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        long prdt=1,k=-1,count=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                k=i;
                count++;
                continue;
            }
            prdt*=nums[i];
        }
        vector<int>ans(nums.size(),0);
        if(count>1){
            return ans;
        }
        if(k!= -1){
           ans[k]=prdt;
           return ans; 
        }
        for(int i=0;i<nums.size();i++){
            ans[i]=prdt/nums[i];
        }
        return ans;
    }
};