#include <iostream>
#include <iomanip>
#include <ctime>
#include <Windows.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High);
void Print(int* a, const int size);
int CountOdd(int* a, const int size);

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    srand((unsigned)time(NULL));

    int n;
    cout << "Введіть кількість елементів масиву n: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Кількість елементів має бути додатною!" << endl;
        return 1;
    }

    int* a = new int[n];
    int Low = -50;
    int High = 50;

    Create(a, n, Low, High);
    cout << "Сформований масив:" << endl;
    Print(a, n);

    int count = CountOdd(a, n);
    cout << "Кількість непарних елементів масиву: " << count << endl;

    delete[] a;
    return 0;
}

void Create(int* a, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
        a[i] = Low + rand() % (High - Low + 1);
}

void Print(int* a, const int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(5) << a[i];
    cout << endl;
}

int CountOdd(int* a, const int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
        if (a[i] % 2 != 0)
            count++;
    return count;
}