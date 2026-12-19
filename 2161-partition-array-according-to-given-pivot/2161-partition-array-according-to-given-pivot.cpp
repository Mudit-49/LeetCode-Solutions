class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int>arr1;
        vector<int>arr2;
        vector<int>arr3;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<pivot){
                arr1.push_back(nums[i]);
            }
            else if(nums[i]>pivot){
                arr3.push_back(nums[i]);
            }
            else{
                arr2.push_back(nums[i]);
            }
        }
        for(int i:arr2){
            arr1.push_back(i);
        }
        for(int i:arr3){
            arr1.push_back(i);
        }
        return arr1;
    }
};