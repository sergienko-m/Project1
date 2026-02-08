
#pragma hdrstop

#include <iostream>
#include <list>
#include <iomanip>

using namespace std;

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;

    list<double> numbers;

    cout << "Enter " << n << " real numbers:" << endl;
    for (int i = 0; i < n; i++)
    {
        double x;
        cin >> x;
        numbers.push_back(x);
    }

    // Перевірка: чи є елемент менший за -3
    bool hasLessThanMinus3 = false;
    for (double x : numbers)
    {
        if (x < -3)
        {
            hasLessThanMinus3 = true;
            break;
        }
    }

    // Обробка списку
    if (hasLessThanMinus3)
    {
        // замінюємо всі від'ємні числа їх квадратами
        for (double& x : numbers)
        {
            if (x < 0)
                x = x * x;
        }
    }
    else
    {
        // множимо всі елементи на 0.1
        for (double& x : numbers)
        {
            x = x * 0.1;
        }
    }

    // Виведення списку у зворотному порядку
    cout << "\nResult (reverse order):" << endl;
    cout << fixed << setprecision(2);

    for (auto it = numbers.rbegin(); it != numbers.rend(); ++it)
    {
        cout << *it << " ";
    }

    cout << endl;
    system("pause");
    return 0;
}
