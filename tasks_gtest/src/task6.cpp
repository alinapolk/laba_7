#include "task6.h"
#include <cctype>

// Класс-парсер для вычисления математических выражений методом рекурсивного спуска
class Calculator {
    std::string str; 
    size_t pos = 0; // Текущий индекс обрабатываемого символа
    
    // Пропуск пробелов
    void skipSpaces() { while (pos < str.size() && str[pos] == ' ') pos++; }
    
    // Парсинг операций низшего приоритета: сложение и вычитание
    int parseExpression() {
        int result = parseTerm(); // Сначала извлекаем число или выражение в скобках
        while (true) {
            skipSpaces();
            if (pos < str.size() && str[pos] == '+') { pos++; result += parseTerm(); }
            else if (pos < str.size() && str[pos] == '-') { pos++; result -= parseTerm(); }
            else break; // Если знаков + или - нет, выходим из цикла
        }
        return result;
    }
    
    // Обрабатывает унарный минус перед числами или скобками
    int parseTerm() { 
        skipSpaces(); 
        if (pos < str.size() && str[pos] == '-') { 
            pos++; 
            return -parsePrimary(); // Инвертируем знак вычисленного значения
        } 
        return parsePrimary(); 
    }
    
    // Обработка круглых скобок и чтение самих чисел
    int parsePrimary() {
        skipSpaces();
        // Если встретили открывающую скобку, рекурсивно считаем всё, что внутри неё
        if (pos < str.size() && str[pos] == '(') { 
            pos++; // Пропускаем '('
            int result = parseExpression(); 
            skipSpaces(); 
            if (pos < str.size() && str[pos] == ')') pos++; // Пропускаем закрывающую ')'
            return result; 
        }
        
        // Преобразуем последовательность символов-цифр в полноценное число int
        int num = 0; 
        while (pos < str.size() && std::isdigit(str[pos])) { 
            num = num * 10 + (str[pos] - '0'); 
            pos++; 
        }
        return num;
    }
public:
    // Главная функция запуска вычислений
    int calculate(std::string s) { str = s; pos = 0; return parseExpression(); }
};

int calculateString(std::string expression) { Calculator calc; return calc.calculate(expression); }