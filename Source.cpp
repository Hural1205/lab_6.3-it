#include <iostream>
#include <iomanip>
#include <Windows.h>

using namespace std;

void create(int* arr, int SIZE, int MIN, int MAX)
{
    for (int i = 0; i < SIZE; i++)
    {
        arr[i] = MIN + rand() % (MAX - MIN + 1);
    }
}

void print(int* arr, int SIZE)
{
    for (int i = 0; i < SIZE; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Варіант 3: сума парних елементів масиву 
int sumEven(int* arr, int SIZE)
{
    int sum = 0;
    for (int i = 0; i < SIZE; i++)
    {
        if (arr[i] % 2 == 0)
            sum += arr[i];
    }
    return sum;
}

// TEMPLATE FUNCTIONS 

template <typename T>
void SecondCreate(T* arr, T SIZE, T MIN, T MAX)
{
    for (int i = 0; i < SIZE; i++)
    {
        arr[i] = MIN + rand() % (MAX - MIN + 1);
    }
}

template <typename T>
void SecondPrint(T* arr, T SIZE)
{
    for (int i = 0; i < SIZE; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

template <typename T>
T SecondSumEven(T* arr, T SIZE)
{
    T sum = 0;
    for (int i = 0; i < SIZE; i++)
    {
        if (arr[i] % 2 == 0)
            sum += arr[i];
    }
    return sum;
}


int main()
{
    srand((unsigned)time(NULL));
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int MIN, MAX, SIZE;

    cout << "Введіть розмір масиву (SIZE): "; cin >> SIZE;
    cout << "Введіть мінімальне значення (MIN): "; cin >> MIN;
    cout << "Введіть максимальне значення (MAX): "; cin >> MAX;
    cout << endl;

    int* arr = new int[SIZE];

    // 1. Створення масиву
    create(arr, SIZE, MIN, MAX);

    // 2. Виведення
    cout << "Масив: ";
    print(arr, SIZE);

    // 3. Обчислення суми парних
    cout << "Сума парних = " << sumEven(arr, SIZE) << endl << endl;

    // --- Тепер те саме шаблонами ---

    SecondCreate(arr, SIZE, MIN, MAX);

    cout << "Template масив: ";
    SecondPrint(arr, SIZE);

    cout << "Template сума парних = " << SecondSumEven(arr, SIZE) << endl;

    delete[] arr;
    return 0;
}
