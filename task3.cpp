#include <iostream>
using namespace std;

int main() {
    double EARTH;
    
    cout << "Введите ваш возраст в земных годах: ";
    cin >> EARTH;
    
    // Периоды обращения планет вокруг Солнца (в земных годах)
    const double MERCURY = 0.2408467;   // 88 дней
    const double VENERA   = 0.61519726;  // 225 дней
    const double MARS    = 1.8808158;   // 687 дней
    
    // Вычисляем возраст на других планетах
    double mercuryAge = EARTH / MERCURY;
    double veneraAge   = EARTH / VENERA;
    double marsAge    = EARTH / MARS;
    
    // Выводим результаты с 2 знаками после запятой
    cout << "\nВаш возраст на других планетах:\n";
    cout << "Меркурий: " << mercuryAge << " лет\n";
    cout << "Венера:   " << veneraAge   << " лет\n";
    cout << "Марс:     " << marsAge    << " лет\n";
    
    return 0;
}