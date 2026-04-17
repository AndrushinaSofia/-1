#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Устанавливаем символ заполнения — точка
    cout << setfill('.');
    
    // Выводим таблицу с точками вместо пробелов
    cout << setw(6) << 2023 << setw(12) << 552 << endl;
    cout << setw(6) << 2024 << setw(12) << 567457 << endl;
    cout << setw(6) << 2025 << setw(12) << 565804960 << endl;
    
    return 0;
}