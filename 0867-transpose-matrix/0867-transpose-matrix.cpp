class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int row=matrix.size();
        int col=matrix[0].size();
        vector<vector<int>> transpose_matrix;
        for(int j=0;j<col;j++){ // In this loop we are taking one column at a time 
            vector<int>temp_row;
            for(int i=0;i<row;i++){   // In this loop we are fixing a column and then pushing that col as row in new matrix
                temp_row.push_back(matrix[i][j]);
            }
            transpose_matrix.push_back(temp_row);
        }
        return transpose_matrix;
    }
};