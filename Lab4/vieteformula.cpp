#include <simplecpp>


main_program{
    int n;
    cin >> n;
    double a = sqrt(2.0);
    double p = 1.0;
    for(int i = 0; i < n; i++){
        p *= a / 2.0;
        a = sqrt(2.0 + a);
    }
    cout << p;
}

