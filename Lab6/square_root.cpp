#include <simplecpp>
#include <cmath>

main_program{
    double n, m;
    cin >> n >> m;

    double x = (n + 1.0) / 2.0;

    while(fabs(x*x - n) >= m){
        x = 0.5 * (x + n/x);
    }

    cout << x;
}

