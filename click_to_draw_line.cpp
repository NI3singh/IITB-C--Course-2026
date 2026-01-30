#include <simplecpp>

main_program {
    initCanvas("line", 600, 600);  // Fixed string literal
    int c1 = getClick();
    int c2 = getClick();
    int x1 = c1 / 65536;
    int y1 = c1 % 65536;
    int x2 = c2 / 65536;
    int y2 = c2 % 65536;
    Line l(x1, y1, x2, y2);  // Fixed undefined variables
    wait(10);
}

