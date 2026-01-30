#include <simplecpp>
#include <cmath>

main_program{
    double x1,y1,x2,y2,x3,y3;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

    double eps = 1e-6;

    double d12 = (x1-x2)*(x1-x2) + (y1-y2)*(y1-y2);
    double d23 = (x2-x3)*(x2-x3) + (y2-y3)*(y2-y3);
    double d31 = (x3-x1)*(x3-x1) + (y3-y1)*(y3-y1);

    if(fabs(d12 - d23) <= eps || fabs(d23 - d31) <= eps || fabs(d31 - d12) <= eps) cout << "True";
    else cout << "False";
}

