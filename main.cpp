#include <iostream>
#include <vector>
#include <limits>

using namespace std;

// Функция для нахождения максимального значения в векторе
double findMax(const vector<double>& numbers) {
    if (numbers.empty()) {
        return numeric_limits<double>::quiet_NaN(); // Возвращаем NaN для пустого вектора
    }
    
    double maxValue = numbers[0];
    for (size_t i = 1; i < numbers.size(); i++) {
        if (numbers[i] > maxValue) {
            maxValue = numbers[i];
        }
    }
    return maxValue;
}


// Функция для получения данных от пользователя
vector<double> getUserInput() {
    vector<double> numbers;
    int n;
    
    cout << "Введите количество элементов в массиве: ";
    while (!(cin >> n) || n <= 0) {
        cout << "Ошибка! Введите положительное целое число: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    
    cout << "Введите " << n << " элементов:" << endl;
    for (int i = 0; i < n; i++) {
        double value;
        cout << "Элемент " << (i + 1) << ": ";
        while (!(cin >> value)) {
            cout << "Ошибка! Введите число: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        numbers.push_back(value);
    }
    
    return numbers;
}

// Функция для вывода вектора
void printVector(const vector<double>& numbers) {
    cout << "Введенный массив: ";
    for (size_t i = 0; i < numbers.size(); i++) {
        cout << numbers[i];
        if (i < numbers.size() - 1) cout << ", ";
    }
    cout << endl;
}

int main() {
    cout << "=== Программа поиска максимального значения ===" << endl;
    cout << endl;
    
    // Получаем данные от пользователя
    vector<double> userNumbers = getUserInput();
    
    if (userNumbers.empty()) {
        cout << "Массив пуст. Максимальное значение не определено." << endl;
        return 1;
    }
    
    // Выводим введенный массив
    printVector(userNumbers);
    cout << endl;
    
    // 1Находим максимум двумя способами
    double maxManual = findMax(userNumbers);
    
    // Проверяем на NaN
    if (isnan(maxManual)) {
        cout << "Ошибка: не удалось найти максимальное значение." << endl;
    } else {
        cout << "Максимальное значение (ручная реализация): " << maxManual << endl;
    }
    
    cout << endl;
    cout << "Программа завершена." << endl;
    
    return 0;
}
