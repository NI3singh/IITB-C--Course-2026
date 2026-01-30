#include <simplecpp>

main_program{
    string s;
    cin >> s;

    int n = s.size();
    int i = 0;

    while(i < n && s[i] != '.'){
        char ch = s[i];
        int cnt = 0;
        while(i < n && s[i] != '.' && s[i] == ch){
            cnt++;
            i++;
        }
        cout << cnt << ch;
    }
}

