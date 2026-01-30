#include <simplecpp>

int sum(int n){
    int s = 0;
    for(int i = 1; i <= n; i++) s += i;
    return s;
}

main_program{
    int n;
    cin >> n;
    cout << sum(n);
}

