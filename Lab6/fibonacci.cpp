#include <simplecpp>

main_program{
    int N;
    cin >> N;

    int a = 1, b = 1;
    int ans = 1;

    while(a < N){
        ans = a;
        int c = a + b;
        a = b;
        b = c;
    }

    cout << ans;
}

