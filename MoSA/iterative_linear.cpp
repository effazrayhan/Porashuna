#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
using namespace std;

// Tolerance for convergence
const double EPS = 1e-6;

// Function to print a vector
void printVector(const vector<double>& x) {
    for (double v : x) cout << setw(12) << v << " ";
    cout << endl;
}

// ===================== GAUSS–JACOBI METHOD =====================
void gaussJacobi(const vector<vector<double>>& A, const vector<double>& b, int maxIter = 1000) {
    int n = A.size();
    vector<double> x(n, 0), x_old(n, 0);

    cout << "\n--- Gauss–Jacobi Method ---\n";
    cout << left << setw(10) << "Iter" << "x values\n";
    cout << "--------------------------------------------\n";

    for (int iter = 1; iter <= maxIter; iter++) {
        x_old = x;
        for (int i = 0; i < n; i++) {
            double sum = 0;
            for (int j = 0; j < n; j++) {
                if (i != j) sum += A[i][j] * x_old[j];
            }
            x[i] = (b[i] - sum) / A[i][i];
        }

        cout << setw(10) << iter;
        printVector(x);

        // Check for convergence
        double error = 0;
        for (int i = 0; i < n; i++) error += fabs(x[i] - x_old[i]);
        if (error < EPS) break;
    }

    cout << "Final Solution (Jacobi): ";
    printVector(x);
}

// ===================== GAUSS–SEIDEL METHOD =====================
void gaussSeidel(const vector<vector<double>>& A, const vector<double>& b, int maxIter = 1000) {
    int n = A.size();
    vector<double> x(n, 0);

    cout << "\n--- Gauss–Seidel Method ---\n";
    cout << left << setw(10) << "Iter" << "x values\n";
    cout << "--------------------------------------------\n";

    for (int iter = 1; iter <= maxIter; iter++) {
        vector<double> x_old = x;
        for (int i = 0; i < n; i++) {
            double sum = 0;
            for (int j = 0; j < n; j++) {
                if (i != j) sum += A[i][j] * x[j];
            }
            x[i] = (b[i] - sum) / A[i][i];
        }

        cout << setw(10) << iter;
        printVector(x);

        // Check for convergence
        double error = 0;
        for (int i = 0; i < n; i++) error += fabs(x[i] - x_old[i]);
        if (error < EPS) break;
    }

    cout << "Final Solution (Seidel): ";
    printVector(x);
}

// ===================== SOR METHOD =====================
void SOR(const vector<vector<double>>& A, const vector<double>& b, double omega = 1.25, int maxIter = 1000) {
    int n = A.size();
    vector<double> x(n, 0);

    cout << "\n--- Successive Over-Relaxation (SOR) Method ---\n";
    cout << left << setw(10) << "Iter" << "x values\n";
    cout << "--------------------------------------------\n";

    for (int iter = 1; iter <= maxIter; iter++) {
        vector<double> x_old = x;
        for (int i = 0; i < n; i++) {
            double sum = 0;
            for (int j = 0; j < n; j++) {
                if (i != j) sum += A[i][j] * x[j];
            }
            double x_new = (b[i] - sum) / A[i][i];
            x[i] = (1 - omega) * x[i] + omega * x_new;
        }

        cout << setw(10) << iter;
        printVector(x);

        // Check for convergence
        double error = 0;
        for (int i = 0; i < n; i++) error += fabs(x[i] - x_old[i]);
        if (error < EPS) break;
    }

    cout << "Final Solution (SOR, ω=" << omega << "): ";
    printVector(x);
}

// ===================== MAIN FUNCTION =====================
int main() {
    // Example system:
    // 10x + 2y + 1z = 9
    // 1x + 5y + 1z = 8
    // 2x + 3y + 10z = 7

    vector<vector<double>> A = {
        {10, 2, 1},
        {1, 5, 1},
        {2, 3, 10}
    };
    vector<double> b = {9, 8, 7};

    gaussJacobi(A, b);
    gaussSeidel(A, b);
    SOR(A, b, 1.25);

    return 0;
}
