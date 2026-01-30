#include <simplecpp>

main_program{
    int N;
    cin >> N;
    double s = 0.0;
    for(int i = 1; i <= N; i++){
        double term = 1.0 / i;
        if(i % 2 == 0) s -= term;
        else s += term;
    }
    cout << s;
}

