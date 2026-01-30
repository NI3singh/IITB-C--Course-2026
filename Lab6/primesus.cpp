#include <simplecpp>

main_program{
    int n;
    cin >> n;

    bool prime = true;
    if(n < 2) prime = false;
    else{
        for(int i=2;i*i<=n;i++){
            if(n%i==0){
                prime = false;
                break;
            }
        }
    }

    if(prime) cout << "sus";
    else cout << "not sus";
}

