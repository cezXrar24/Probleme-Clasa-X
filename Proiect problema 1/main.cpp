//Determinarea formelor geometrice ale numerelor complexe
#include <iostream>
#include <fstream>
#include <cmath>

using namespace std;

int cadran(int a, int b)
{
    if(a > 0 && b > 0)
     return 1;
    else if(a < 0 && b > 0)
     return 2;
    else if(a < 0 && b < 0)
     return 3;
    else if(a > 0 && b < 0)
     return 4;
    else
     return 0;
}

void findT(double &tgT, int a, int b, int &alfa, int t)
{
    if(a == 0)
    {
        tgT = 0;
        alfa = 0;
        cout << "Tangenta de alfa nedefinita" << endl;
        cout << "Ungilul alfa nedefinit" << endl;
    }    
    else if(b == 0)
    {
        tgT = 0;
        alfa = 0;
        cout << "Tangenta de alfa: " << tgT << endl;
        cout << "Ungilul alfa: " << alfa << endl;
    }
    else
    {
        tgT = fabs(double(b)/a);
        alfa = atan(tgT) * 180 / M_PI;
        if(cadran(a, b) == 1)
        {
            t = alfa;
        }
        else if(cadran(a, b) == 2)
        {
            t = 180 - alfa;
        }
        else if(cadran(a, b) == 3)
        {
            t = alfa + alfa;
        }
        else if(cadran(a, b) == 4)
        {
            t = 360 - alfa;
        }
        cout << "Tangenta de alfa: " << tgT << endl;
        cout << "Ungilul alfa: " << alfa << endl;
        cout << "Argumentul t: " << t << endl;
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
    double tgT;
    int alfa;
    int t;
    while(fin >> a && fin >> b)
    {
        cout << "a: " << a << endl;
        cout << "b: " << b << endl;
        cout << "Numarul complex se afla in cadranul: " << cadran(a, b) << endl;
        findT(tgT, a, b, alfa, t);
        int inside = a*a + b*b;
        if(!radComp(inside))
        {
            if(inside == 0 || inside == 1)
            {
                cout << "Modul de z: " << sqrt(inside) << endl;
                cout << "z = " << sqrt(inside) << "(cos(" << t << ") + i*sin(" << t << "))" << endl;
            }
            else
            {
                cout << "Modul de z: sqrt(" << inside << ")" << endl;
                cout << "z = sqrt(" << inside << ")(cos(" << t << ") + i*sin(" << t << "))" << endl;
            }
        }
        else
        {
            int outside = 1;
            for(int div=2; (div*div)<=inside; div++)
            {
                while(inside % (div*div) == 0)
                {
                    outside *= div;
                    inside /= (div*div);
                }
            }
            if(outside > 1 && inside > 1)
            {
                cout << "Modul de z: " << outside << " * sqrt(" << inside << ")" << endl;
                cout << "z = " << outside << " * sqrt(" << inside << ")(cos(" << t << ") + i*sin(" << t << "))" << endl;
            }
            else
            {
                cout << "Modul de z: " << outside << endl;
                cout << "z = " << outside << "(cos(" << t << ") + i*sin(" << t << "))" << endl;
            }
        }
        cout << endl;
    }
    return 0;
}