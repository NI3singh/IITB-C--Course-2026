#include <simplecpp>

main_program {
    initCanvas("click-rect", 600, 600);  // Fixed string literal
    int cval = getClick();
    int x = cval / 65536;
    int y = cval % 65536;
    Rectangle r(x, y, 100, 50);  // Use x, y for center, 100 for width, 50 for height
    r.setFill(true);
    wait(10);
}

