// Lab 6_2
// Погонюк Ілля
// Лабораторна робота № 6.2
// Індекси максимуму та мінімуму. Рекурсія.
// Варіант 12

#include <iostream>
#include <iomanip>
using namespace std;

void Read(int a[], int n, int i);
void Print(const int a[], int n, int i);
void Find(const int a[], int n, int& high, int& low, int i);

int main()
{
    int n;
    cout << "n (1..100) = ";
    if (!(cin >> n) || n < 1 || n > 100)
        return 1;

    int a[100];
    cout << "Enter " << n << " numbers: ";
    Read(a, n, 0);
    if (!cin)
    {
        return 1;
    }
    cout << "Array: ";
    Print(a, n, 0);
    cout << endl;

    // Спочатку обидва індекси вказують на перше число.
    int high = 0, low = 0;
    Find(a, n, high, low, 0);
    cout << "Max index = " << high << endl;
    cout << "Min index = " << low << endl;
    return 0;
}

void Read(int a[], int n, int i)
{
    if (i == n)
        return;
    cin >> a[i];
    Read(a, n, i + 1);
}

void Print(const int a[], int n, int i)
{
    if (i == n)
        return;
    cout << setw(5) << a[i] << " ";
    Print(a, n, i + 1);
}

void Find(const int a[], int n, int& high, int& low, int i)
{
    if (i == n)
        return;
    if (a[i] > a[high])
        high = i;
    if (a[i] < a[low])
        low = i;
    Find(a, n, high, low, i + 1);
}
