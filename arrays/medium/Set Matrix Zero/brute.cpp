#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int r= matrix.size();
        int c= matrix[0].size();
      for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(matrix[i][j]==0){
                for(int col=0;col<c;col++)
                if(matrix[i][col]!=0){
                  matrix[i][col]=-1;
                }
for(int row=0;row<r;row++)
                if(matrix[row][j]!=0){
                  matrix[row][j]=-1;
                }
            }
        }
      }
       for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(matrix[i][j]==-1){
           matrix[i][j]=0;
         }
    }
}}};

int main() {
    // Example matrix
    vector<vector<int>> matrix = {{1,1,1},{1,0,1},{1,1,1}};
    
    // Create Solution object
    Solution sol;
    // Call function to modify matrix
    sol.setZeroes(matrix);
    
    // Print final matrix
    for (auto row : matrix) {
        for (auto val : row) {
            cout << val << " ";
        }
        cout << endl;
    }
    return 0;
}
