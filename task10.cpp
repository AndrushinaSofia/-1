#include <iostream>
using namespace std;

int main() {
    int n = 5;
    
    cout << "n = " << n << endl;
    
    cout << "n++ = " << n++ << endl;  // сначала выводит 5, потом увеличивает до 6
    cout << "n = " << n << endl;      // теперь n = 6
    
    cout << "++n = " << ++n << endl;  // сначала увеличивает до 7, потом выводит 7
    cout << "n = " << n << endl;      // n = 7
    
    cout << "n-- = " << n-- << endl;  // сначала выводит 7, потом уменьшает до 6
    cout << "n = " << n << endl;      // теперь n = 6
    
    cout << "--n = " << --n << endl;  // сначала уменьшает до 5, потом выводит 5
    cout << "n = " << n << endl;      // n = 5
    
    return 0;
}