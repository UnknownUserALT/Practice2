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

int main() {
    vector<double> numbers = {3.5, 7.2, 1.8, 9.1, 4.3, 6.7};
    
    double result = findMax(numbers);
    
    cout << "Массив чисел: ";
    for (double num : numbers) {
        cout << num << " ";
    }
    cout << endl;
    
    cout << "Максимальное значение: " << result << endl;
    
    return 0;
}
