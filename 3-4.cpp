#include <iostream>
#include <string>

using namespace std;

int error(string& text, int& shift) {
    cout << "Введите текст для расшифрования(текст должен быть на английском языке): ";
    getline(cin, text);
    cout << "Введите сдвиг (целое число): ";
    cin >> shift;
    if (cin.fail()) {
        cout << "Ошибка ввода. Введите текст и целое число для сдвига." << endl;
        return 1;
    }

    if (shift <= 0) {
        cout << "Ошибка ввода. Введите целое ПОЛОЖИТЕЛЬНОЕ число для сдвига." << endl;
        return 1;
    }

    return 0;
}

int error1(string& text1, int& shift1) {
    cout << "Введите текст для расшифрования(текст должен быть на английском языке): ";
    getline(cin, text1);
    cout << "Введите сдвиг (целое число): ";
    cin >> shift1;
    if (cin.fail()) {
        cout << "Ошибка ввода. Введите текст и целое число для сдвига." << endl;
        return 1;
    }

    if (shift1 <= 0) {
        cout << "Ошибка ввода. Введите целое ПОЛОЖИТЕЛЬНОЕ число для сдвига." << endl;
        return 1;
    }

    return 0;
}

string encryptCaesar(string text, int shift) {
    for (int i = 0; i < text.size(); i++) {
        char c = text[i];
        if (c >= 'a' and c <= 'z')
            text[i] = 'a' + (c - 'a' + shift) % 26;
        else if (c >= 'A' and c <= 'Z')
            text[i] = 'A' + (c - 'A' + shift) % 26;
    }
    return text;
}
string decryptCaesar(string text1, int shift1) {
    return encryptCaesar(text1, 26 - shift1);
}

int main() {
    setlocale(LC_ALL, "ru-RU.UTF-8");

    string text, text1;
    int shift, shift1;

    cout << "Задание №4. Шифр Цезаря" << endl;

    if (error(text, shift)) {
        return 1;
    }

    string encryptedText = encryptCaesar(text, shift);
    cout << "Зашифрованный текст: " << encryptedText << endl;
    
    cin.ignore();
    cout << "" << endl;

    cout << "Задание №4.1 Шифр Цезаря" << endl;

    if (error(text1, shift1)) {
        return 1;
    }

    string decryptedText = decryptCaesar(text1, shift1);
    cout << "Расшифрованный текст: " << decryptedText << endl;
    return 0;
}