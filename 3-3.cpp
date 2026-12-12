#include <iostream>
using namespace std;

int error(int& n){

    cin >> n;

    if (cin.fail())
    {
        cout << "Ошибка. Введите число." << endl;
        return 1;
    }

    if (n < 0) {
        cout << "Ошибка. Введите неотрицательное число." << endl;
        return 1;
    }

    return 0;
}

int fibonacci(int n) {
    int a = 0, b = 1, c;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main(){
    setlocale(LC_ALL, "ru-RU.UTF-8");

    int n;

    cout << "Введите число n: ";
    
    if (error(n)) {
        return 1;
    }

    cout << "Число Фибоначчи под номером " << n << " равно " << fibonacci(n) << endl;

    return 0;
}