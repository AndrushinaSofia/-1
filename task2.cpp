#include <iostream>
#include <cmath>
using namespace std;

int main() 
{
    double x1, y1, x2, y2, AB;
    cout << "Введите координаты точки А по х: ";
    cin >> x1;
    
    cout << "Введите координаты точки А по y: ";
    cin >> y1;
  
    cout << "Введите координаты точки B по x: ";
    cin >> x2;

    cout << "Введите координаты точки B по y: ";
    cin >> y2;

    // Записываем формулу нахождения расстояния между двумя точками на плоскости

    AB=sqrt((x2-x1) *(x2-x1) + (y2-y1) * (y2-y1));
    cout << "Расстояние между точками A и B: " << AB << endl;
        
    return 0;
}