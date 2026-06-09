#include "task2.h"
#include <cmath>
#include <algorithm>

// Функция проверяет, можно ли из стартовой клетки дойти до финишной ровно за k ходов
bool canReachTarget(int sx, int sy, int fx, int fy, unsigned int k) {
    // Расстояние Чебышёва определяет минимальное количество ходов для шахматного короля.
    unsigned int min_steps = std::max(std::abs(fx - sx), std::abs(fy - sy));
    
    // Если нам доступно ходов (k) меньше, чем минимально необходимое расстояние, мы физически не успеем дойти
    if (min_steps > k) return false;
    
    // Важный крайний случай: мы уже стоим на финише (min_steps == 0), но от нас требуют сделать ровно 1 ход.
    // Сделав любой ход, мы покинем клетку и не сможем вернуться на неё за этот же ход.
    if (min_steps == 0 && k == 1) return false;
    
    return true;
}