class Solution {
public:
    string restoreString(string s, vector<int>& indices) {
        int n=indices.size();
        char array[n];
        for(int i=0;i<n;i++){
            int index=indices[i];
            array[index]=s[i];
        }
        string str="";
        for(char i:array){
            str+=i;
        }
        return str;
    }
};