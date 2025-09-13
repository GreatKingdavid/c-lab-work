#include <iostream>
#include <conio.h>
#include <math.h>
using namespace std;

int main()
{
    double z1, z2, alpha;
    
    cout << "Введите alpha = ";
    cin >> alpha;
    
    z1 = sin(4*alpha)/(1+cos(4*alpha));
    z2 = cos(2*alpha)/(1+cos(2*alpha));
    
    cout << "z1 = " << z1 << " z2 = " << z2;
    _getch();
    return 0;
}