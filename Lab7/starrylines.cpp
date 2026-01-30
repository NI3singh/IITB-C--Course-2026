#include <iostream>
using namespace std;

void print_starry_line(int num_spaces, int num_stars) {
    for(int i = 0; i < num_spaces; i++) {
        cout << " ";
    }
    for(int i = 0; i < num_stars; i++) {
        cout << "*";
    }
}

int main() {
    int n;
    cin >> n;
    
    int max_width = 2 * n - 1;
    
    for(int i = 1; i <= n; i++) {
        int num_stars = 2 * i - 1;
        int num_spaces = n - i;
        
        print_starry_line(num_spaces, num_stars);
        print_starry_line(max_width - num_stars + 1, num_stars);
        print_starry_line(max_width - num_stars + 1, num_stars);
        cout << endl;
    }
    
    return 0;
}
