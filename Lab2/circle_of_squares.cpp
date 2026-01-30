#include <simplecpp>

void drawSquare(double side) {
    repeat(4) {
        forward(side);
        left(90);
    }
}

int main() {
    int n;
    cin >> n;

    turtleSim();
    penDown();

    double angle = 360.0 / n;

    repeat(n) {
        drawSquare(100);
        left(angle);
    }

    wait(5);
    return 0;
}

