#include <simplecpp>
#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;
    
    double product = 1.0;
    
    for (int i = 1; i <= N / 2; i++) {
        product *= (4.0 * i * i) / ((2.0 * i - 1.0) * (2.0 * i + 1.0));
    }
    
    double pi_approx = product * 2.0;
    
    cout << pi_approx;
    
    return 0;
}
