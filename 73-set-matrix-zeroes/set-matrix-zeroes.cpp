class Solution {
public:
void solve(int i,int j,vector<vector<int>>& matrix){
    for(int row=0;row<matrix.size();row++){
        if(matrix[row][j]==0){
            continue;
        }
        matrix[row][j]=-4;
    }
    for(int col=0;col<matrix[0].size();col++){
        if(matrix[i][col]==0){
           continue;
        }
        matrix[i][col]=-4;
    }
}
    void setZeroes(vector<vector<int>>& matrix) {
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if(matrix[i][j]==0){
                    solve(i,j,matrix);
                }
            }
        }
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if((matrix[i][j])==-4){
                    matrix[i][j]=0;
                }
            }
        }
    }
};