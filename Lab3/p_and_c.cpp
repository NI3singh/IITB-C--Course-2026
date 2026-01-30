#include <simplecpp>

long long fact(int x) {
    long long f = 1;
    for (int i = 1; i <= x; i++) {
        f *= i;
    }
    return f;
}

int main() {
    int n, r;
    cin >> n >> r;

    long long p = fact(n) / fact(n - r);          // nPr
    long long c = p / fact(r);                     // nCr

    cout << p << " " << c;
    return 0;
}

