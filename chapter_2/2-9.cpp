#include <iostream>

int main()
{
    using std::cout; using std::cin;
    using std::endl;
    
    cout << "Please enter a number: ";
    int firstNumber;
    cin >> firstNumber;

    cout << "Please enter another number: ";
    int secondNumber;
    cin >> secondNumber;

    if (firstNumber > secondNumber)
        cout<< firstNumber << endl;
    else
        cout << secondNumber << endl;
}