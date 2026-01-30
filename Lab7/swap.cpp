#include <simplecpp>

void swap(int* a, int* b){
    int t = *a;
    *a = *b;
    *b = t;
}

main_program{
    int A,B;
    cin >> A >> B;
    swap(&A,&B);
    cout << A << " " << B;
}

