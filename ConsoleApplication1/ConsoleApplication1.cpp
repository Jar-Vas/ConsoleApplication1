// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <numeric>
using namespace std;

class Fraction {
private:
    int _a;
    int _b;
public:
    Fraction(int a, int b) {
        _a = a;
        if (_b == 0) {
            cout << "ZeroDivisionError\n";
            return;
        }
        _b = b;
    }

    void abbreviation() {
        int _gcd = gcd(_a, _b);
        _a /= _gcd;
        _b /= _gcd;
    }

    void add(Fraction d2) {
        int temp = _a;
        _a = temp * d2._b + d2._a * _b;
        _b *= d2._b;
        abbreviation();
    }

    void subst(Fraction d2) {
        int temp = _a;
        _a = temp * d2._b - d2._a * _b;
        _b *= d2._b;
        abbreviation();
    }

    void multip(Fraction d2) {
        _a *= d2._a;
        _b *= d2._b;
        abbreviation();
    }

    void division(Fraction d2) {
        _a *= d2._b;
        _b *= d2._a;
        abbreviation();
    }

    void print() {
        cout << _a << " / " << _b << endl;
    }

    ~Fraction() {}; //Автоматично видалеться
};

int main()
{
    Fraction d1{ 1, 2 };
    Fraction d2{ 1, 2 };
    d1.division(d2);
    d1.print();
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
