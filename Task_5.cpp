#include <iostream>
using namespace std;
int main ()
{
    double x, y, m;
    bool l;
    cout << "Введите чему равно x и y: ";
    cin >>x>>y;
    l=(x>y);
    if (l) {m=x;}
    else {m=y;}
    cout << "Максимальным является: "<<m;
    return 0;
}

