#include <simplecpp>

void drawPoly(Turtle &t, int n, double L){
    for(int i=0;i<n;i++){
        t.forward(L);
        t.left(360.0/n);
    }
}

main_program{
    int n;
    cin >> n;
    if(n < 3) n = 3;

    turtleSim();

    Turtle t1, t2, t3;

    double L = 120;

    drawPoly(t1, n, L);

    t2.left(120);
    drawPoly(t2, n, L);

    t3.left(240);
    drawPoly(t3, n, L);

    wait(10);
}

