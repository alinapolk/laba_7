#include "task4.h"
#include <algorithm>
#include <climits>

int findMinDifference(const std::vector<std::string>& timePoints) {
    std::vector<int> minutes;
    
    // Переводим время из текстового формата "ЧЧ:ММ" в минуты от начала суток (00:00)
    for (const auto& time : timePoints) {
        int h = std::stoi(time.substr(0, 2)); // Парсим часы
        int m = std::stoi(time.substr(3, 2)); // Парсим минуты
        minutes.push_back(h * 60 + m);        // Переводим всё в минуты
    }
    
    // Сортируем временные точки по возрастанию хронологии
    std::sort(minutes.begin(), minutes.end());
    
    int min_diff = INT_MAX;
    // Находим наименьшую разницу между соседними по времени точками
    for (size_t i = 1; i < minutes.size(); ++i) {
        min_diff = std::min(min_diff, minutes[i] - minutes[i-1]);
    }
    
    // Проверяем разницу между самой последней точкой дня и самой первой
    // В сутках 1440 минут.
    int circ_diff = (1440 - minutes.back()) + minutes.front();
    
    return std::min(min_diff, circ_diff);
}