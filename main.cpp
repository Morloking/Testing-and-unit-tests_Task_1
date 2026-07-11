#include <cassert>
#include "extended_array.h"

int main() {

    ExtArray<int> empty1{};
    assert(empty1.size() == 0);
    assert(empty1.mean() == 0.0);
    assert(empty1.median() == 0.0);
    auto m1 = empty1.mode();
    assert(m1.first == 0 && m1.second == 0);

    ExtArray<int> empty2(0);
    assert(empty2.size() == 0);
    assert(empty2.mean() == 0.0);
    assert(empty2.median() == 0.0);
    auto m2 = empty2.mode();
    assert(m2.first == 0 && m2.second == 0);

    ExtArray<double> empty3{};
    assert(empty3.mean() == 0.0);
    assert(empty3.median() == 0.0);
    auto m3 = empty3.mode();
    assert(m3.first == 0.0 && m3.second == 0);

    return 0; 
}