#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

int main() {
    int n;
    double sum = 0.0;

    cout << "Введите количество оценок: ";
    cin >> n;

    if (n <= 0) {
        cout << "Количество оценок должно быть положительным числом!" << endl;
        return 1;
    }

    vector<double> grades(n);

    cout << "Введите " << n << " оценок:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Оценка " << i + 1 << ": ";
        cin >> grades[i];

        // Проверка на корректность ввода
        if (cin.fail()) {
            cout << "Ошибка ввода! Пожалуйста, введите число." << endl;
            return 1;
        }

        sum += grades[i];
    }

    double average = sum / n;

    cout << "\n--- Результаты ---" << endl;
    cout << "Все оценки: ";
    for (int i = 0; i < n; i++) {
        cout << grades[i];
        if (i < n - 1) cout << ", ";
    }

    cout << fixed << setprecision(2);
    cout << "\nСумма оценок: " << sum << endl;
    cout << "Средний балл: " << average << endl;

    return 0;
}