class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
       int max_one=0;
       for(int i=0;i<nums.size();i++){
           int j=0;
           while(i< nums.size() && nums[i]==1){
            j++;
            i++;
           }
           max_one=max(max_one,j);
       } 
       return max_one;
    }
};