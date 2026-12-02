// Лабораторна робота 6.2, варіант 19 — ІТЕРАЦІЙНИЙ спосіб
// Знайти найбільший непарний елемент одновимірного масиву a з n цілих елементів
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

bool IsOdd(int x)
{
    return x % 2 != 0;
}

void Create(int* a, const int n, const int Low, const int High)
{
    for (int i = 0; i < n; i++)
        a[i] = Low + rand() % (High - Low + 1);
}

void Print(const int* a, const int n)
{
    for (int i = 0; i < n; i++)
        cout << setw(4) << a[i];
    cout << endl;
}

bool MaxOdd(const int* a, const int n, int& max)
{
    bool found = false;
    for (int i = 0; i < n; i++)
        if (IsOdd(a[i]) && (!found || a[i] > max))
        {
            max = a[i];
            found = true;
        }
    return found;
}

int main()
{
    srand((unsigned)time(NULL));

    const int n = 15;
    const int Low = -100;
    const int High = 100;
    int a[n];

    Create(a, n, Low, High);
    cout << "Array:" << endl;
    Print(a, n);

    int max;
    if (MaxOdd(a, n, max))
        cout << "Max odd item = " << max << endl;
    else
        cout << "Not found odd items" << endl;

    return 0;
}