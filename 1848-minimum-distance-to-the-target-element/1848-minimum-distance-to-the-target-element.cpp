class Solution {
public:
    int getMinDistance(vector<int>& nums, int target, int start) {
        int i=0;
        int ans;
        while(i<nums.size()){
            if(nums[i]==target){
                ans=abs(i-start);
                break;
            }
            i++;
        }
        while(i<nums.size()){
            if(nums[i]==target){
                ans=min(abs(i-start),ans);
            }
            i++;
        }
        return ans;
    }
};