#include <iostream>
#include <vector>
#include <limits>
#include <algorithm>

using namespace std;

// Функция для нахождения минимального значения в векторе
double findMin(const vector<double>& numbers) {
    if (numbers.empty()) {
        return numeric_limits<double>::quiet_NaN();
    }
    
    double minValue = numbers[0];
    for (size_t i = 1; i < numbers.size(); i++) {
        if (numbers[i] < minValue) {
            minValue = numbers[i];
        }
    }
    return minValue;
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
    cout << "=== Программа поиска минимального значения ===" << endl;
    cout << endl;
    
    vector<double> userNumbers = getUserInput();
    
    if (userNumbers.empty()) {
        cout << "Массив пуст. Минимальное значение не определено." << endl;
        return 1;
    }
    
    printVector(userNumbers);
    cout << endl;
    
    double minManual = findMin(userNumbers);
    
    if (isnan(minManual)) {
        cout << "Ошибка: не удалось найти минимальное значение." << endl;
    } else {
        cout << "Минимальное значение (ручная реализация): " << minManual << endl;
       
    }
    
    // Дополнительная информация
    cout << endl;
    cout << "Количество элементов: " << userNumbers.size() << endl;
    cout << "Диапазон значений: от " << minManual;
    
    // Находим максимум для отображения диапазона
    double maxValue = *max_element(userNumbers.begin(), userNumbers.end());
    cout << " до " << maxValue << endl;
    cout << "Размах: " << (maxValue - minManual) << endl;
    
    cout << endl;
    cout << "Программа завершена." << endl;
    
    return 0;
}
