#include "task3.h"
#include <cctype>

std::string solveEquation(std::string equation) {
    int x_coeff = 0;   // Сюда суммируем все коэффициенты перед 'x'
    int const_val = 0; // Сюда суммируем все обычные числа
    int sign = 1;      // Текущий знак перед слагаемым
    int mult = 1;      // Множитель стороны: +1 для левой части от '=', -1 для правой части.
                       
    for (size_t i = 0; i < equation.size(); ) {
        // Если встретили знак равенства, переключаем множитель стороны на -1
        if (equation[i] == '=') { 
            mult = -1; 
            sign = 1; // Сбрасываем знак по умолчанию для первого числа после '='
            i++; 
            continue; 
        }
        // Фиксируем знаки плюс или минус
        if (equation[i] == '+') { sign = 1; i++; continue; }
        if (equation[i] == '-') { sign = -1; i++; continue; }
        
        int num = 0; 
        bool has_num = false;
        // Посимвольно считываем число, если идет последовательность цифр
        while (i < equation.size() && isdigit(equation[i])) { 
            num = num * 10 + (equation[i] - '0'); 
            has_num = true; 
            i++; 
        }
        
        // Проверяем, стоит ли после числа переменная 'x'
        if (i < equation.size() && equation[i] == 'x') { 
            // Если перед 'x' не было цифр, то коэффициент равен 1
            if (!has_num) num = 1; 
            x_coeff += sign * num * mult; // Добавляем в общую копилку X
            i++; 
        } else { 
            const_val += sign * num * mult; // Если буквы 'x' нет, это обычная константа
        }
    }
    
    if (x_coeff == 0) {
        // Если X обнулился и константа 0 (0=0), то решений бесконечно много
        // Если X обнулился, а константа осталась (например, 5=0), то решений нет ("NO")
        return (const_val == 0) ? "Infinite" : "NO";
    }
    
    // Находим x = -const_val / x_coeff
    return "x=" + std::to_string(-const_val / x_coeff);
}