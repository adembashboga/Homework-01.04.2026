#include <iostream>
#include <cstdlib>
#include <ctime>
#include <algorithm>
using namespace std;

int main() {
    srand(time(0));
    int n, m;
    cout << "Введіть кількість студентів: ";
    cin >> n;
    cout << "Введіть кількість оцінок: ";
    cin >> m;

    int** grades = new int* [n];
    for (int i = 0; i < n; i++) {
        grades[i] = new int[m];
        for (int j = 0; j < m; j++)
            grades[i][j] = rand() % 12 + 1;

        sort(grades[i], grades[i] + m);
    }

    int bestStudent = 0;
    double bestAvg = 0;

    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = 0; j < m; j++)
            sum += grades[i][j];
        double avg = double(sum) / m;
        if (avg > bestAvg) {
            bestAvg = avg;
            bestStudent = i;
        }
    }

    cout << "Найкращий студент: " << bestStudent + 1 << " з середнім балом " << bestAvg << "\n";

    for (int i = 0; i < n; i++)
    {
        delete[] grades[i];
    }
    delete[] grades;
}
