#include <simplecpp>
#include <cmath>

main_program{
    double x0, x1, scale, stepsize;
    cin >> x0 >> x1 >> scale >> stepsize;

    if(x1 < x0){
        double t = x0; x0 = x1; x1 = t;
    }

    turtleSim();

    double x = x0;
    double y = sin(x);

    double ypix = scale * y;

    penUp();
    if(ypix >= 0){
        left(90); forward(ypix); right(90);
    }else{
        right(90); forward(-ypix); left(90);
    }
    penDown();

    double heading = 0.0;
    double total = 0.0;

    while(x < x1){
        double h = stepsize;
        if(x + h > x1) h = x1 - x;

        double x2 = x + h;
        double y2 = sin(x2);

        double dxp = scale * (x2 - x);
        double dyp = scale * (y2 - y);

        double segPix = sqrt(dxp*dxp + dyp*dyp);
        double theta = atan2(dyp, dxp);
        double delta = theta - heading;
        double deg = delta * 180.0 / acos(-1.0);

        if(deg > 0) left(deg);
        else right(-deg);

        forward(segPix);

        total += sqrt((x2 - x)*(x2 - x) + (y2 - y)*(y2 - y));

        heading = theta;
        x = x2;
        y = y2;
    }

    cout << total;
    wait(10);
}

