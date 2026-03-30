#include <iostream>

using namespace std;

const int SIZE = 4;   // Global variable for matrix size

class Matrix {
private:
    int data[SIZE][SIZE];

public:
    // 1. Read values from stdin into a matrix
    void readFromStdin() {
        for (int i = 0; i < SIZE; i++) {
            for (int j = 0; j < SIZE; j++) {
                cin >> data[i][j];
        }
    }
    }

    // 2. Display a matrix
    void display() const {
        for (int i = 0; i < SIZE; i++) {
            for (int j = 0; j < SIZE; j++) {
                if (data[i][j] < 10)
                    cout << "0" << data[i][j] << " ";
                else
                    cout << data[i][j] << " ";
            }
            cout << endl;
        }
    }

    // 3. Add two matrices (operator overloading for +)
    Matrix operator+(const Matrix& other) const {
        Matrix result;

        for (int i = 0; i < SIZE; i++) {
            for (int j = 0; j < SIZE; j++) {
                result.data[i][j] = data[i][j] + other.data[i][j];
            }
        }

        return result;
    }

    // 4. Multiply two matrices (operator overloading for *)
    Matrix operator*(const Matrix& other) const {
        Matrix result;

        for (int i = 0; i < SIZE; i++) {
            for (int j = 0; j < SIZE; j++) {
                result.data[i][j] = 0;

                for (int k = 0; k < SIZE; k++) {
                    result.data[i][j] += data[i][k] * other.data[k][j];
                }
            }
        }

        return result;
    }

    // 5. Compute the sum of matrix diagonal elements
    int sumOfDiagonals() const {
        int sum = 0;

        for (int i = 0; i < SIZE; i++) {
            sum += data[i][i];                   // main diagonal
            sum += data[i][SIZE - 1 - i];        // secondary diagonal
        }

        // subtract middle element once if SIZE is odd
        if (SIZE % 2 == 1) {
            sum -= data[SIZE / 2][SIZE / 2];
        }

        return sum;
    }

    // 6. Swap matrix rows
    void swapRows(int row1, int row2) {
        if (row1 < 0 || row1 >= SIZE || row2 < 0 || row2 >= SIZE) {
            cout << "Invalid row indices." << endl;
            return;
        }

        for (int j = 0; j < SIZE; j++) {
            int temp = data[row1][j];
            data[row1][j] = data[row2][j];
            data[row2][j] = temp;
        }
    }
};


int main() {
    // Redirect file input into cin
    if (freopen("matrix-data.txt", "r", stdin) == NULL) {
        cout << "Error opening file." << endl;
        return 1;
    }

    Matrix m1, m2;

    // Read both matrices from the file
    m1.readFromStdin();
    m2.readFromStdin();

    cout << "Matrix 1:" << endl;
    m1.display();
    cout << endl;

    cout << "Matrix 2:" << endl;
    m2.display();
    cout << endl;

    Matrix sumMatrix = m1 + m2;
    cout << "Matrix 1 + Matrix 2:" << endl;
    sumMatrix.display();
    cout << endl;

    Matrix productMatrix = m1 * m2;
    cout << "Matrix 1 * Matrix 2:" << endl;
    productMatrix.display();
    cout << endl;

    cout << "Sum of diagonals of Matrix 1: " << m1.sumOfDiagonals() << endl;
    cout << "Sum of diagonals of Matrix 2: " << m2.sumOfDiagonals() << endl;
    cout << endl;

    m1.swapRows(0, 3);
    cout << "Matrix 1 after swapping row 0 and row 3:" << endl;
    m1.display();

    return 0;
}