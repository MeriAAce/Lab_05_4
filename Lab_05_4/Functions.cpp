#include <cmath>
#include "Functions.h"

using namespace std;

double P0(const int N)
{
    double p = 1;
    for (int k = 1; k <= N; k++)
        p *= (1. * k * k) / (N * N) * cos((1. * N * N) / (k * k));
    return p;
}

double P1(const int N, const int k)
{
    if (k > N)
        return 1;
    else
        return (1. * k * k) / (N * N) * cos((1. * N * N) / (k * k)) * P1(N, k + 1);
}

double P2(const int N, const int k)
{
    if (k < 1)
        return 1;
    else
        return (1. * k * k) / (N * N) * cos((1. * N * N) / (k * k)) * P2(N, k - 1);
}

double P3(const int N, const int k, double t)
{
    t = t * (1. * k * k) / (N * N) * cos((1. * N * N) / (k * k));
    if (k >= N)
        return t;
    else
        return P3(N, k + 1, t);
}

double P4(const int N, const int k, double t)
{
    t = t * (1. * k * k) / (N * N) * cos((1. * N * N) / (k * k));
    if (k <= 1)
        return t;
    else
        return P4(N, k - 1, t);
}