// Lab_05_4.cpp
// Ацедонська Марія Зорянівна
// Лабораторна робота № 5.4
// Обчислення сум та добутків за допомогою рекурсії.
// Варіант 15

#include <iostream>
#include <cmath>
#include "Functions.h"

using namespace std;

int main()
{
    int N;
    cout << "N = "; cin >> N;

    cout << "(iter) P0 = " << P0(N) << endl;
    cout << "(rec up ++) P1 = " << P1(N, 1) << endl;
    cout << "(rec up --) P2 = " << P2(N, N) << endl;
    cout << "(rec down ++) P3 = " << P3(N, 1, 1) << endl;
    cout << "(rec down --) P4 = " << P4(N, N, 1) << endl;

    return 0;
}