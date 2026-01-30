#include <simplecpp>

main_program{
    long long n;
    cin >> n;
    if(n < 0) n = -n;
    int cnt = 0;
    if(n == 0) cnt = 1;
    else{
        while(n > 0){
            cnt++;
            n /= 10;
        }
    }
    cout << cnt;
}

