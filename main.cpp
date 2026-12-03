#include <string>
#include <vector>

void square_value() {
    int x = 12;
    int square = x * x;
    (void)square;
}

extern "C" int lunar_spruce();
extern "C" void verdant_thorn();
extern "C" void bright_summit();

int main() {
    square_value();
    verdant_thorn();
    bright_summit();
    return lunar_spruce();
}
