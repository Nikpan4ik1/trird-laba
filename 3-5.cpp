#include <iostream>
#include <string>

using namespace std;

int error(int& proverka) {
    cin >> proverka;

    if (cin.fail()) {
        cout << "Ошибка ввода. Введите целое число." << endl;
        return 1;
    }
    return 0;
}

int error1 (int& ptoverka,int& proverka1) {

    if (proverka1 <= ptoverka) {
        cout << "Ошибка ввода. Конец диапазона должен быть больше начала." << endl;
        return 1;
    }
    return 0;
    
}

int error2 (int& ptoverka,int& proverka1, int& vvod) {

    if (proverka1 <= ptoverka) {
        cout << "Ошибка ввода. Конец диапазона должен быть больше начала." << endl;
        return 1;
    }
    
    if (vvod < ptoverka or vvod > proverka1) {
        cout << "Ошибка. Число должно быть в диапазоне от" << ptoverka << " до " <<proverka1 <<endl;
        return 1;
    }
    return 0;
}

int main() {
    setlocale(LC_ALL, "ru-RU.UTF-8");

    cout << "Задание №5. Угадай число" << endl;
    cout << "" << endl;

    int nach, kon;
    cout << "Введите начало и конец. "<< endl;
    cout << "Начало: ";
    if (error(nach)) {
        return 1;
    }
    cin.ignore(10000,'\n');

    cout << "Конец: ";
    if (error(kon)) {
        return 1;
    }

    if (error1(nach, kon)) {
        return 1;
    }

    cin.ignore(10000,'\n');

    cout << "" << endl;
    srand(time(NULL));
    int rand_num = nach + rand() % kon;

    int vvod;

    bool correct = false;
    int c = 0; 
    do {
        cout << "Введите число от " << nach << " до " <<kon <<": ";
        if (error(vvod)) {
            return 1;
        }
        cin.ignore(10000,'\n');

        
        if (error2(nach, kon, vvod)) {
            return 1;
        }

        if (c == 0) {
            if (rand_num % 2 == 0) {
                cout << "Загаданное число четное число." << endl;
                c++;
            } else {
                cout << "Загаданное число нечетное число." << endl;
                c++;
            }
        }
        if (vvod < rand_num) {
            cout << "Загаданное число больше."<< endl;
            cout << "Попробуйте снова: "<< endl;
            cout << "" << endl;
        } else if (vvod > rand_num) {
            cout << "Загаданное число меньше."<< endl; 
            cout << "Попробуйте снова: "<< endl;
            cout << "" << endl;
        } else {
            cout << "Поздравляем! Вы угадали число " << rand_num << "!" << endl;
            correct = true;
        }
    } while (correct == false);

    return 0;
}