#include <simplecpp>

main_program{
    int n;
    cin >> n;
    int x = n, sum = 0;
    while(x > 0){
        sum += x % 10;
        x /= 10;
    }
    if(n % sum == 0) cout << "YES";
    else cout << "NO";
}

