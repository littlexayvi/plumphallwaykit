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
extern "C" void lucid_orbit();
extern "C" void verdant_lantern();

int main() {
    sum_odds();
    lucid_orbit();
    verdant_lantern();
    return noble_crescent();
}
