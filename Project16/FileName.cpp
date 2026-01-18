#include <iostream>
#include <Windows.h>

void byValue(int x)
{
    x = 10;
}

void byReference(int& x)
{
    x = 10;
}

void byPointer(int* x)
{
    if (x != nullptr)
    {
        *x = 10;
    }
}

int summa(int a, int b)
{
    return a + b;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int a = 5;
    int b = 5;
    int c = 5;

    byValue(a);
    byReference(b);
    byPointer(&c);

    std::cout << "a = " << a << "\n";
    std::cout << "b = " << b << "\n";
    std::cout << "c = " << c << "\n";

    int result = summa(3, 4);

    std::cout << "Сумма равна " << result << "\n";

    return 0;
}