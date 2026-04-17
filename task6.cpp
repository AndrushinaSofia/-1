#include <iostream>
using namespace std;

int main() {
    int number;
    
    cout << "Введите трёхзначное число: ";
    cin >> number;
    
    // Проверяем, что число трёхзначное
    if (number < 100 || number > 999) {
        cout << "Ошибка: введите трёхзначное число!" << endl;
        return 1;
    }
    
    // Выделяем цифры числа
    int hundreds = number / 100;        
    int tens = (number / 10) % 10;      
    int units = number % 10;            
    
    // Вычисляем сумму цифр
    int sum = hundreds + tens + units;
    
    cout << "Сумма цифр числа " << number << " :" << sum << endl;
    
    return 0;
}