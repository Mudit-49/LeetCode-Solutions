class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
       // This is Solution using hash map 
        vector<int>ans;
        map<int,int>freq;
        for(int i:nums){
            freq[i]++;
        }

        for(const auto& cnt:freq){
            if(cnt.second > nums.size()/3){
                ans.push_back(cnt.first);
            }
        }
        return ans;
    }
};