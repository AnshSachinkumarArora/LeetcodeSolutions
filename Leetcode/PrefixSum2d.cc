#include <vector>
using namespace std;

class NumMatrix {
private:
    vector<int> matrix;
    int rows;
    int cols;  
public:
    NumMatrix(vector<vector<int>>& matrix) {
        rows = matrix.size() + 1;
        cols = matrix[0].size() + 1;
        this->matrix.resize((rows)*(cols));
        for(int i = 0; i < matrix.size(); i++) {
            int prefix = 0;
            for(int j = 0; j < matrix[i].size(); j++) {
                prefix += matrix[i][j];
                this->matrix[(i+1)*cols+(j+1)] = prefix + this->matrix[(i)*cols+(j+1)];
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int sum = matrix[(row2+1)*cols+(col2+1)] - matrix[(row1)*cols+(col2+1)] - matrix[(row2+1)*cols+col1] + matrix[row1*cols+col1];
        return sum;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */
