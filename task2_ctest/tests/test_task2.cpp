#include <cassert>
#include "task2.h"

int main() {
    assert(canReachTarget(0, 0, 2, 2, 2) == true);
    assert(canReachTarget(0, 0, 5, 5, 3) == false);
    assert(canReachTarget(1, 1, 1, 1, 1) == false);
    assert(canReachTarget(0, 0, 1, 1, 3) == true);
    return 0;
}
