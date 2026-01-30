#include <simplecpp>

main_program{
    long long a,b,c;
    cin >> a >> b >> c;

    bool ok = false;

    if(b != 0 && c != 0 && a % b == 0 && a % c == 0) ok = true;
    else if(a != 0 && c != 0 && b % a == 0 && b % c == 0) ok = true;
    else if(a != 0 && b != 0 && c % a == 0 && c % b == 0) ok = true;

    if(ok) cout << "True";
    else cout << "False";
}

