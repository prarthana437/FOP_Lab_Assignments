#include <stdio.h>

#define MAX 10

// Function to input matrix
void inputMatrix(int mat[MAX][MAX], int r, int c) {
    for(int i = 0; i < r; i++)
        for(int j = 0; j < c; j++)
            scanf("%d", &mat[i][j]);
}

// Function to display matrix
void displayMatrix(int mat[MAX][MAX], int r, int c) {
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++)
            printf("%d ", mat[i][j]);
        printf("\n");
    }
}

// 1. Addition of two matrices
void addMatrices() {
    int r, c, A[MAX][MAX], B[MAX][MAX], sum[MAX][MAX];

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter Matrix A:\n");
    inputMatrix(A, r, c);

    printf("Enter Matrix B:\n");
    inputMatrix(B, r, c);

    for(int i = 0; i < r; i++)
        for(int j = 0; j < c; j++)
            sum[i][j] = A[i][j] + B[i][j];

    printf("Result (A + B):\n");
    displayMatrix(sum, r, c);
}

// 2. Saddle Point
void saddlePoint() {
    int r, c, mat[MAX][MAX];
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix:\n");
    inputMatrix(mat, r, c);

    int found = 0;

    for(int i = 0; i < r; i++) {
        int min = mat[i][0], colIndex = 0;

        // find min in row
        for(int j = 1; j < c; j++) {
            if(mat[i][j] < min) {
                min = mat[i][j];
                colIndex = j;
            }
        }

        // check if it's max in column
        int isSaddle = 1;
        for(int k = 0; k < r; k++) {
            if(mat[k][colIndex] > min) {
                isSaddle = 0;
                break;
            }
        }

        if(isSaddle) {
            printf("Saddle Point: %d\n", min);
            found = 1;
        }
    }

    if(!found)
        printf("No Saddle Point found.\n");
}

// 3. Inverse of 2x2 matrix (simplified)
void inverseMatrix() {
    int mat[2][2];
    float inv[2][2];
    int det;

    printf("Enter 2x2 matrix:\n");
    inputMatrix(mat, 2, 2);

    det = mat[0][0]*mat[1][1] - mat[0][1]*mat[1][0];

    if(det == 0) {
        printf("Inverse not possible (determinant = 0)\n");
        return;
    }

    inv[0][0] = mat[1][1] / (float)det;
    inv[0][1] = -mat[0][1] / (float)det;
    inv[1][0] = -mat[1][0] / (float)det;
    inv[1][1] = mat[0][0] / (float)det;

    printf("Inverse Matrix:\n");
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++)
            printf("%.2f ", inv[i][j]);
        printf("\n");
    }
}

// 4. Magic Square check
void magicSquare() {
    int n, mat[MAX][MAX];
    printf("Enter size of square matrix: ");
    scanf("%d", &n);

    printf("Enter matrix:\n");
    inputMatrix(mat, n, n);

    int sum = 0;

    // sum of first row
    for(int j = 0; j < n; j++)
        sum += mat[0][j];

    int magic = 1;

    // check rows
    for(int i = 0; i < n; i++) {
        int rowSum = 0;
        for(int j = 0; j < n; j++)
            rowSum += mat[i][j];
        if(rowSum != sum)
            magic = 0;
    }

    // check columns
    for(int j = 0; j < n; j++) {
        int colSum = 0;
        for(int i = 0; i < n; i++)
            colSum += mat[i][j];
        if(colSum != sum)
            magic = 0;
    }

    // diagonals
    int d1 = 0, d2 = 0;
    for(int i = 0; i < n; i++) {
        d1 += mat[i][i];
        d2 += mat[i][n-i-1];
    }

    if(d1 != sum || d2 != sum)
        magic = 0;

    if(magic)
        printf("It is a Magic Square.\n");
    else
        printf("Not a Magic Square.\n");
}

// Main Menu
int main() {
    int choice;

    do {
        printf("\n--- MATRIX OPERATIONS ---\n");
        printf("1. Addition\n");
        printf("2. Saddle Point\n");
        printf("3. Inverse (2x2 only)\n");
        printf("4. Magic Square\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addMatrices(); break;
            case 2: saddlePoint(); break;
            case 3: inverseMatrix(); break;
            case 4: magicSquare(); break;
            case 5: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }

    } while(choice != 5);

    return 0;
}