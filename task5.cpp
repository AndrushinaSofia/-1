#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double R, r;
    
    // Запрашиваем радиусы
    cout << "Введите внешний радиус кольца: ";
    cin >> R;
    
    cout << "Введите внутренний радиус кольца: ";
    cin >> r;
    
    // Проверка корректности ввода
    if (r >= R) {
        cout << "Ошибка: внутренний радиус должен быть меньше внешнего!" << endl;
        return 1;
    }
    
    // Вычисление площади кольца
    const double PI = 3.14159265359;
    double square = PI * (R * R - r * r);
    
    cout << "Площадь кольца: " << square << endl;
    
    return 0;
}