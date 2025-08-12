
#include <iostream>
using namespace std;

int main()
{
    int num1, num2, * ptr1, * ptr2, sum;

    ptr1 = &num1;
    ptr2 = &num2;

    cout << "enter number1: ";
    cin >> *ptr1;

    cout << "enter number2: ";
    cin >> *ptr2;

    sum = *ptr1 + *ptr2;
    cout << "sum = " << sum;

    return 0;
}
