#include <iostream>
using namespace std;

template <class T>
class Calculator
{
    T first, second;

public:
    void accept()
    {
        cout << "Enter two values:";
        cin >> first >> second;
    }

    void addition()
    {
        cout << "Addition:" << first + second << endl;
    }

    void larger()
    {
        cout << "Larger value:" << first << endl;
        cout << "Larger value:" << second << endl;
    }
};

int main()
{
    cout << "Integer Calculator" << endl;
    Calculator<int> intCalc;
    intCalc.accept();
    intCalc.addition();
    intCalc.larger();

    cout << "Floating Point Calculator" << endl;
    Calculator<float> floatCalc;
    floatCalc.accept();
    floatCalc.addition();
    floatCalc.larger();
    return 0;
}
