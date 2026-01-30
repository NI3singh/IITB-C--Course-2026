#include <simplecpp>

void drawStep(double length, double height) {
    // Front face
    forward(length);
    left(90);
    forward(height);
    left(90);
    forward(length);
    left(90);
    forward(height);
    left(90);

    // Top face (3D effect at 45 degrees)
    penUp();
    forward(length);
    penDown();
    left(45);
    forward(height / 2);
    left(45);
    forward(length);
    left(90);
    forward(height / 2);
    left(45);
    forward(height / 2);
    left(45);

    // Return to base orientation
    penUp();
    left(180);
    forward(height / 2);
    right(45);
    forward(height / 2);
    right(45);
    forward(length);
    penDown();
}

int main() {
    int n;
    cin >> n;

    turtleSim();
    penDown();

    double length = 200;
    double height = 80;

    for (int i = 0; i < n; i++) {
        drawStep(length, height);

        // Move up-left for next smaller step
        penUp();
        left(45);
        forward(height / 2);
        right(45);
        penDown();

        length *= 0.8;
        height *= 0.8;
    }

    wait(5);
    return 0;
}

