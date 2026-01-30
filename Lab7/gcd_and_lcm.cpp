#include <simplecpp>

int gcd(int a, int b){
    while(b != 0){
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int lcm(int a, int b){
    return (a / gcd(a,b)) * b;
}

main_program{
    int a,b;
    cin >> a >> b;
    cout << gcd(a,b) << " " << lcm(a,b);
}

