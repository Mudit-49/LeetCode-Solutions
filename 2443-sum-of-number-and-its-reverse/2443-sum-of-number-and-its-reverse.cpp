#include <iostream>
#include <string>
#include <algorithm>

class Solution {
public:
    bool sumOfNumberAndReverse(int num) {
        for(int i=0;i<=num;i++){
            string str=to_string(i);
            string rev_str=str;
            reverse(rev_str.begin(), rev_str.end());
            if(stoi(str)+stoi(rev_str)==num){
                return true;
            }
        }
        return false;
    }
};