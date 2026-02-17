#include <iostream>
using namespace std;
class Matrix {
    int mat[10][10];
    int row, col;

public:

    void read() {
        cout << "Enter rows & columns:";
        cin>>row>>col;
        cout<<"\nEnter elements:";
        for (int i = 0; i < row; i++)
            for (int j = 0; j < col; j++)
                cin >> mat[i][j];
    }

    void show() const {
        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++)
                cout << mat[i][j] << " ";
            cout << endl;
        }
    }

    Matrix operator+(const Matrix &m) {
        Matrix result;
        if (row != m.row || col != m.col) {
            cout << "Addition not possible.\n";
            result.row = result.col = 0;
            return result;
        }
        result.row = row;
        result.col = col;
        for (int i = 0; i < row; i++)
            for (int j = 0; j < col; j++)
                result.mat[i][j] = mat[i][j] + m.mat[i][j];
        return result;
    }

    Matrix operator*(const Matrix &m) {
        Matrix result;
        if (col != m.row) {
            cout << "Multiplication not possible.\n";
             result.row = result.col = 0;
            return result;
        }
         result.row = row;
        result.col = col;

        for (int i = 0; i < result.row; i++)
            for (int j = 0; j < result.col; j++) {
                result.mat[i][j] = 0;
                for (int k = 0; k < col; k++)
                    result.mat[i][j] += mat[i][k] * m.mat[k][j];
            }
        return result;
    }
};

int main() {
    Matrix A,B,S,P;
    A.read();
    B.read();
    S = A + B;
    P = A * B;
    cout<<"Sum:\n";
    S.show();
    cout<<"Product:\n";
    P.show();

    cout << "\nLab No:13\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";

    return 0;
}
