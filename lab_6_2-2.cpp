#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

// Прототипи функцій
void Create(int* a, const int size, const int Low, const int High, int i);
void Print(int* a, const int size, int i);
int IndexMax(int* a, const int size, int i, int imax);
int IndexMin(int* a, const int size, int i, int imin);
double AvgMinMaxIndices(int* a, const int size);

int main()
{
    srand((unsigned)time(NULL)); // ініціалізація генератора випадкових чисел

    const int n = 15;
    int a[n];
    int Low = -30;
    int High = 30;

    Create(a, n, Low, High, 0);
    cout << "Array:" << endl;
    Print(a, n, 0);

    double avg = AvgMinMaxIndices(a, n);
    cout << "Index of max element = " << IndexMax(a, n, 1, 0) << endl;
    cout << "Index of min element = " << IndexMin(a, n, 1, 0) << endl;
    cout << "Arithmetic mean of max and min indices = " << avg << endl;

    return 0;
}

// Рекурсивне формування масиву випадковими числами в діапазоні [Low; High]
void Create(int* a, const int size, const int Low, const int High, int i)
{
    a[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(a, size, Low, High, i + 1);
}

// Рекурсивне форматне виведення елементів масиву в рядок
void Print(int* a, const int size, int i)
{
    cout << setw(4) << a[i];
    if (i < size - 1)
        Print(a, size, i + 1);
    else
        cout << endl;
}

// Рекурсивний пошук індексу максимального елемента масиву
int IndexMax(int* a, const int size, int i, int imax)
{
    if (i < size)
    {
        if (a[i] > a[imax])
            imax = i;
        return IndexMax(a, size, i + 1, imax);
    }
    else
        return imax;
}

// Рекурсивний пошук індексу мінімального елемента масиву
int IndexMin(int* a, const int size, int i, int imin)
{
    if (i < size)
    {
        if (a[i] < a[imin])
            imin = i;
        return IndexMin(a, size, i + 1, imin);
    }
    else
        return imin;
}

// Обчислення середнього арифметичного індексів максимального та мінімального елементів
double AvgMinMaxIndices(int* a, const int size)
{
    int imax = IndexMax(a, size, 1, 0);
    int imin = IndexMin(a, size, 1, 0);
    return (imax + imin) / 2.0;
}