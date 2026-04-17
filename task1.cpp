#include <iostream>
using namespace std;

int main() 
{
    int x, y;
    cout << "Сколько дней в этом месяце: ";
    cin >> x;
    
    cout << "Какое сегодня число?" << endl;
    cin >> y;
    
    int z = x - y;
    
    cout << "До конца месяца осталось: " << z << " дней." << endl;
    
    return 0;
}