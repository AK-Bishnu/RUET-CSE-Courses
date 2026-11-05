#include <iostream>
using namespace std;

// Function to create a sparse matrix representation
void createSparseMatrix(int originalMatrix[][4], int rows, int cols, int sparseMatrix[][3]) {
    int k = 0;  // counter for non-zero elements
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (originalMatrix[i][j] != 0) {
                sparseMatrix[k][0] = i;             // row index
                sparseMatrix[k][1] = j;             // column index
                sparseMatrix[k][2] = originalMatrix[i][j]; // value
                k++;
            }
        }
    }
}

// Function to print the sparse matrix representation
void printSparseMatrix(int sparseMatrix[][3], int nonZeroCount) {
    cout << "Row\tColumn\tValue\n";
    for (int i = 0; i < nonZeroCount; i++) {
        cout << sparseMatrix[i][0] << "\t" << sparseMatrix[i][1] << "\t" << sparseMatrix[i][2] << "\n";
    }
}

int main() {
    // Define a 4x4 original matrix with mostly zero values
    int originalMatrix[4][4] = {
        {0, 0, 3, 0},
        {0, 4, 0, 0},
        {0, 0, 5, 0},
        {7, 0, 0, 0}
    };
    
    int rows = 4, cols = 4;
    
    // Count non-zero elements to define the size of the sparse matrix
    int nonZeroCount = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (originalMatrix[i][j] != 0) {
                nonZeroCount++;
            }
        }
    }
    
    // Create a sparse matrix array with 3 columns and rows equal to non-zero elements count
    int sparseMatrix[nonZeroCount][3];
    
    // Fill the sparse matrix with non-zero elements of the original matrix
    createSparseMatrix(originalMatrix, rows, cols, sparseMatrix);
    
    // Print the sparse matrix
    cout << "Sparse Matrix Representation:\n";
    printSparseMatrix(sparseMatrix, nonZeroCount);
    
    return 0;
}
