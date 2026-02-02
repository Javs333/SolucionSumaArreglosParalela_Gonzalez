#include <iostream>
#include <omp.h>

using namespace std;

int main() {
    const int N = 1000;
    int A[N], B[N], C[N];

    for (int i = 0; i < N; i++) {A[i] = i + 1;B[i] = N - i;C[i] = 0;}

    #pragma omp parallel for
    for (int i = 0; i < N; i++) { C[i] = A[i] + B[i];}

    cout << "Indice\tA\tB\tC\n";
    for (int i = 0; i < N; i++) { cout << i << "\t" << A[i] << "\t" << B[i] << "\t" << C[i] << endl;}

    return 0;
}


