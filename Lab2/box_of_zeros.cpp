#include <simplecpp>

int main() {
    int L, W;
    cin >> L >> W;

    for (int i = 1; i <= L; i++) {
        for (int j = 1; j <= W; j++) {
            if (i == 1 || i == L || j == 1 || j == W)
                cout << 1;
            else
                cout << 0;
        }
        cout << endl;
    }

    return 0;
}

