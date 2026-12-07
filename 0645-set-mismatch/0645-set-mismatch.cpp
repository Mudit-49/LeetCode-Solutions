class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        int ans1,ans2;
        for(int i=0;i+1<n;i++){
            if(nums[i]==nums[i+1]){
                ans1=nums[i];
                break;
            }
        }
        int j=1,i=0;
        while(i<n && j<=n){
            if(i<n && nums[i]!=j){
                ans2=j;
                break;
            }
            while(i<n && nums[i]==j){
                i++;
            }
            j++;
        }
        return {ans1,ans2};
    }
};