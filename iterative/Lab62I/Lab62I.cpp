// Lab 6_2
// Погонюк Ілля
// Лабораторна робота № 6.2
// Індекси максимуму та мінімуму. Ітерація.
// Варіант 12

#include <iostream>
#include <iomanip>
using namespace std;

void Read(int a[], int n);
void Print(const int a[], int n);
void Find(const int a[], int n, int& high, int& low);

int main()
{
    int n;
    cout << "n (1..100) = ";
    if (!(cin >> n) || n < 1 || n > 100)
        return 1;

    int a[100];
    cout << "Enter " << n << " numbers: ";
    Read(a, n);
    if (!cin)
    {
        return 1;
    }
    cout << "Array: ";
    Print(a, n);
    cout << endl;

    // Спочатку обидва індекси вказують на перше число.
    int high = 0, low = 0;
    Find(a, n, high, low);
    cout << "Max index = " << high << endl;
    cout << "Min index = " << low << endl;
    return 0;
}

void Read(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
}

void Print(const int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << setw(5) << a[i] << " ";
    }
}

void Find(const int a[], int n, int& high, int& low)
{
    for (int i = 0; i < n; i++)
    {
        if (a[i] > a[high])
            high = i;
        if (a[i] < a[low])
            low = i;
    }
}
