class Solution {
public:
    double average(vector<int>& salary) {
        int t_salary=0;
        int min_salary=INT_MAX;
        int max_salary=INT_MIN;
        for(int i:salary){
            min_salary=min(min_salary,i);
            max_salary=max(max_salary,i);
            t_salary+=i;
        }
        return (double)(t_salary-min_salary-max_salary)/(salary.size()-2);
    }
};