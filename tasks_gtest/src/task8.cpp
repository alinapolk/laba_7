#include "task8.h"
#include <algorithm>

// Функция нахождения косого (векторного) произведения векторов OA и OB.
// Знак результата указывает направление поворота:
long long crossProduct(std::pair<int, int> O, std::pair<int, int> A, std::pair<int, int> B) {
    return (long long)(A.first - O.first) * (B.second - O.second) - (long long)(A.second - O.second) * (B.first - O.first);
}

// Построение выпуклой оболочки методом Эндрю
std::vector<std::pair<int, int>> convexHull(std::vector<std::pair<int, int>> points) {
    size_t n = points.size(); 
    // Если точек 3 или меньше, они все гарантированно входят в состав забора
    if (n <= 3) return points; 
    
    // Сортируем точки сначала по координате X, а при равенстве — по координате Y
    std::sort(points.begin(), points.end()); 
    std::vector<std::pair<int, int>> hull;
    
    // Строим нижнюю часть выпуклой оболочки
    for (size_t i = 0; i < n; ++i) {
        // Если добавление новой точки ломает выпуклость (поворот направо, crossProduct < 0),
        // удаляем предыдущую точку из оболочки, так как она оказалась внутри периметра.
        while (hull.size() >= 2 && crossProduct(hull[hull.size()-2], hull.back(), points[i]) < 0) {
            hull.pop_back();
        }
        hull.push_back(points[i]);
    }
    
    size_t lower_size = hull.size();
    // Строим верхнюю часть выпуклой оболочки (двигаемся в обратную сторону — справа налево)
    for (int i = (int)n - 2; i >= 0; --i) {
        while (hull.size() > lower_size && crossProduct(hull[hull.size()-2], hull.back(), points[i]) < 0) {
            hull.pop_back();
        }
        hull.push_back(points[i]);
    }
    
    // Самая последняя точка дублирует самую первую (круг замкнулся), удаляем дубликат
    hull.pop_back(); 
    return hull;
}