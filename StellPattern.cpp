#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

//1) Шаблон функции для среднего арифметического массива
template <typename T>
T arrayAverage(T arr[], int size) {
    T sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum / size;
}

//2) Перегруженные шаблоны для решения уравнений

// линейное уравнение: a*x + b = 0
template <typename T>
void solveLinear(T a, T b) {
    if (a == 0) {
        if (b == 0) {
            cout << "Уравнение имеет бесконечно много решений" << endl;
        }
        else {
            cout << "Уравнение не имеет решений" << endl;
        }
    }
    else {
        T x = -b / a;
        cout << "Корень линейного уравнения: x = " << x << endl;
    }
}

//квадратное уравнение: a*x² + b*x + c = 0
template <typename T>
void solveQuadratic(T a, T b, T c) {
    if (a == 0) {
        // если a=0, то это линейное уравнение
        solveLinear(b, c);
        return;
    }

    T discriminant = b * b - 4 * a * c;

    if (discriminant > 0) {
        T x1 = (-b + sqrt(discriminant)) / (2 * a);
        T x2 = (-b - sqrt(discriminant)) / (2 * a);
        cout << "Два корня: x1 = " << x1 << ", x2 = " << x2 << endl;
    }
    else if (discriminant == 0) {
        T x = -b / (2 * a);
        cout << "Один корень: x = " << x << endl;
    }
    else {
        cout << "Действительных корней нет" << endl;
    }
}

//3) Округление числа с заданной точностью
double roundNumber(double number, int decimals) {
    double multiplier = pow(10, decimals);
    return round(number * multiplier) / multiplier;
}

//4) Шаблонные функции для нахождения максимума в массивах

//максимум в одномерном массиве
template <typename T>
T findMax1D(T arr[], int size) {
    T maxVal = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > maxVal) {
            maxVal = arr[i];
        }
    }
    return maxVal;
}

//максимум в двумерном массиве
template <typename T>
T findMax2D(T arr[][10], int rows, int cols) {
    T maxVal = arr[0][0];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (arr[i][j] > maxVal) {
                maxVal = arr[i][j];
            }
        }
    }
    return maxVal;
}

//максимум в трехмерном массиве
template <typename T>
T findMax3D(T arr[][5][5], int x, int y, int z) {
    T maxVal = arr[0][0][0];
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            for (int k = 0; k < z; k++) {
                if (arr[i][j][k] > maxVal) {
                    maxVal = arr[i][j][k];
                }
            }
        }
    }
    return maxVal;
}

//5)Перегруженные функции для нахождения максимума

// Максимум двух целых
int findMax(int a, int b) {
    return (a > b) ? a : b;
}

// Максимум трех целых
int findMax(int a, int b, int c) {
    return findMax(findMax(a, b), c);
}

int main() {
    setlocale(LC_ALL, "ru");
    cout << "ЗАДАНИЕ 1: Среднее арифметическое массива" << endl;
    int intArr[] = { 1, 2, 3, 4, 5 };
    double doubleArr[] = { 1.5, 2.5, 3.5, 4.5, 5.5 };

    cout << "Среднее int массива: " << arrayAverage(intArr, 5) << endl;
    cout << "Среднее double массива: " << arrayAverage(doubleArr, 5) << endl;

    cout << "\nЗАДАНИЕ 2: Решение уравнений" << endl;
    solveLinear(2.0, -8.0);      // 2x - 8 = 0
    solveQuadratic(1.0, -5.0, 6.0); // x² - 5x + 6 = 0
    solveQuadratic(1.0, 2.0, 5.0);  // x² + 2x + 5 = 0

    cout << "\nЗАДАНИЕ 3: Округление чисел" << endl;
    double num = 3.14159265359;
    cout << "Число: " << num << endl;
    cout << "Округление до 2 знаков: " << roundNumber(num, 2) << endl;
    cout << "Округление до 4 знаков: " << roundNumber(num, 4) << endl;

    cout << "\nЗАДАНИЕ 4: Максимум в массивах" << endl;

    // одномерный массив
    int arr1D[] = { 3, 7, 2, 9, 1 };
    cout << "Максимум в 1D массиве: " << findMax1D(arr1D, 5) << endl;

    // двумерный массив
    int arr2D[3][10] = {
        {1, 2, 3},
        {7, 5, 6},
        {4, 8, 9}
    };
    cout << "Максимум в 2D массиве: " << findMax2D(arr2D, 3, 3) << endl;

    // трехмерный массив
    int arr3D[2][5][5] = {
        {{1, 2}, {3, 4}},
        {{9, 6}, {7, 8}}
    };
    cout << "Максимум в 3D массиве: " << findMax3D(arr3D, 2, 2, 2) << endl;

    cout << "\nЗАДАНИЕ 5: Максимум чисел" << endl;
    cout << "Максимум из 5 и 3: " << findMax(5, 3) << endl;
    cout << "Максимум из 2, 7 и 4: " << findMax(2, 7, 4) << endl;

    return 0;
}