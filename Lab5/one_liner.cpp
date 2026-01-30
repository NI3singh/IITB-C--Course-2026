#include <simplecpp>
#include <cmath>

main_program{
    double x1,y1,x2,y2,a,b;
    cin >> x1 >> y1 >> x2 >> y2 >> a >> b;

    double eps = 1e-6;

    double cross = (a - x1)*(y2 - y1) - (b - y1)*(x2 - x1);

    double minx = min(x1, x2), maxx = max(x1, x2);
    double miny = min(y1, y2), maxy = max(y1, y2);

    if(fabs(cross) > eps) cout << "False";
    else if(a < minx - eps || a > maxx + eps || b < miny - eps || b > maxy + eps) cout << "False";
    else cout << "True";
}

