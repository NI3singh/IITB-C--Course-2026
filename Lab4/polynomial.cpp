#include <simplecpp>

main_program{
    int n;
    double x;
    cin >> n >> x;

    double *a = new double[n+1];
    for(int i = 0; i <= n; i++) cin >> a[i];

    double result = a[n];
    for(int i = n-1; i >= 0; i--) result = result * x + a[i];

    cout << result;
    delete[] a;
}

