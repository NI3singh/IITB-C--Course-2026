#include <simplecpp>


main_program{
    double x;
    cin >> x;
    double sum = 1.0;
    double term = 1.0;
    for(int k = 1; k <= 15; k++){
        term *= x / k;
        sum += term;
    }
    cout << sum; 
}

