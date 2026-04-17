#include <iostream>
using namespace std;

int main() {
    int time;
    
    cout << "Введите количество секунд: ";
    cin >> time;
    
    // Вычисляем часы, минуты и секунды
    int hours = time / 3600;           
    int remains = time % 3600;       
    int minutes = remains / 60;      
    int seconds = remains % 60;      
    
    // Выводим результат
    cout << time << " секунд = ";
    cout << hours << " ч. " << minutes << " мин. " << seconds << " сек." << endl;
    
    return 0;
}