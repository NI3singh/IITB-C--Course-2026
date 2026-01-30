#include <simplecpp>
#include <iomanip>

float sum(float a, float b){
    return a + b;
}

main_program{
    float a,b;
    cin >> a >> b;
    cout << fixed << setprecision(1) << sum(a,b);
}

