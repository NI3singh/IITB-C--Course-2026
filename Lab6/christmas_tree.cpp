#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    for(int i = 1; i <= n; i++) {
        int num_stars = 2 * i - 1;
        int spaces = n - i;
        
        for(int j = 0; j < spaces; j++) {
            cout << " ";
        }
        
        for(int j = 0; j < num_stars; j++) {
            if(j % 2 == 0) {
                cout << "*";
            } else {
                cout << "+";
            }
        }
        cout << endl;
    }
    
    int trunk_height = n / 2;
    
    for(int i = 0; i < trunk_height; i++) {
        int trunk_spaces = n - 2;
        
        for(int j = 0; j < trunk_spaces; j++) {
            cout << " ";
        }
        
        cout << "***" << endl;
    }
    
    return 0;
}
