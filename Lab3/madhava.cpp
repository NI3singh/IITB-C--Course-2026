#include <simplecpp>

int main() {
    int N;
    cin >> N;

    double sum = 0.0;
    int sign = 1;
    double denom = 1.0;

    for (int i = 0; i < N; i++) {
        sum += sign * (1.0 / denom);
        sign = -sign;
        denom += 2.0;
    }

    double pi = 4 * sum;
    cout << pi;

    return 0;
}

