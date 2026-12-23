class Solution {
public:
    int countMatches(vector<vector<string>>& items, string ruleKey, string ruleValue) {
        int iterator=0;
        if(ruleKey=="type"){
            iterator=0;
        }
        else if(ruleKey=="color"){
            iterator=1;
        }
        else{
            iterator=2;
        }
        int count=0;
        for(int i=0;i<items.size();i++){
            if(items[i][iterator]==ruleValue){
                count++;
            }
        }
        return count;
    }
};


// ruleKey= "type"[i][0],"color"[i][1],"name"[i][2];
// ruleValue    