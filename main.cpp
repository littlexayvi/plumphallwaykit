#include <string>
#include <vector>

void sum_odds() {
    int acc = 0;
    for (int i = 1; i <= 10; ++i) {
        if (i % 2 != 0) acc += i;
    }
    (void)acc;
}

extern "C" int noble_crescent();
extern "C" void quiet_maple();
extern "C" void ivory_compass();
extern "C" void lunar_grove();

int main() {
    sum_odds();
    quiet_maple();
    ivory_compass();
    lunar_grove();
    return noble_crescent();
}
