#include <simplecpp>

main_program{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long ans, num;
    char op;

    cin >> ans;
    while(cin >> op){
        if(op == '?') break;
        cin >> num;
        if(op == '+') ans += num;
        else ans -= num;
    }
    cout << ans;
}

