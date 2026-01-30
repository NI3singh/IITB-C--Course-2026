#include <simplecpp>

int main() {
    double A[2][2], B[2][2], C[2][2];

    // Read matrix A
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cin >> A[i][j];
        }
    }

    // Read matrix B
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cin >> B[i][j];
        }
    }

    // Matrix multiplication C = A x B
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            C[i][j] = 0;
            for (int k = 0; k < 2; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    // Output matrix C
    for (int i = 0; i < 2; i++) {
        cout << C[i][0] << " " << C[i][1] << endl;
    }

    return 0;
}

