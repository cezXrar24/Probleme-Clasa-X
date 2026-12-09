//Determinarea formelor geometrice ale numerelor complexe
#include <iostream>
#include <fstream>
#include <cmath>

using namespace std;

void findT(float tgT, int a, int b)
{
    if(b == 0)
    {
        tgT = 0;
        cout << "Tangenta de alfa: " << tgT << endl;
    }
    else
    {
        tgT = float(b)/a;
        cout << "Tangenta de alfa: " << tgT << endl;
    }
}

int radComp(int n)
{
    if(n == 0 || n == 1 || n == 2)
     return false;
    else
    {
        for(int div=2; (div*div)<=n; div++)
        {
            if(n % (div*div) == 0)
             return true;
        }
        return false;
    }
}
int main()
{
    ifstream fin("date.in");
    int a, b;
    while(fin >> a && fin >> b)
    {
        cout << "a: " << a << endl;
        cout << "b: " << b << endl;
        int inside = a*a + b*b;
        if(!radComp(inside))
         cout << "Modul de z: " << sqrt(inside) << endl;
        else
        {
            int outside = 0;
            for(int div=2; (div*div)<=inside; div++)
            {
                while(inside % (div*div) == 0)
                {
                    outside += div;
                    inside /= (div*div);
                }
            }
            cout << "Modul de z: " << outside << " * sqrt(" << inside << ")" << endl;
        }
        float tgT;
        findT(tgT, a, b);
    }
    return 0;
}