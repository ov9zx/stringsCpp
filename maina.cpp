#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);


    string normalAlpha = "АБВГДЕЖЗИЙКЛМНОПРСТУФХЦЧШЩЪЫЬЭЮЯ";
    string shuffledAlpha = "ЕЖЧБПКЛАОТДУГЦЯЙХЫВЪЮИФСЩНЬЭЗШРМ";

    string text;
    cout << "Введите текст для шифровки: ";


    getline(cin, text);

    string encryptedText = "";

    cout << "\nИсходный текст: " << text << "\n\n";

    for (size_t i = 0; i < text.length(); i++) {
        char currentChar = text[i];
        int foundIndex = -1;

        for (size_t j = 0; j < normalAlpha.length(); j++) {
            if (currentChar == normalAlpha[j]) {
                foundIndex = j;
                break;
            }
        }

        if (foundIndex != -1) {
            encryptedText += shuffledAlpha[foundIndex];
        } else {
            encryptedText += currentChar;
        }
    }

    cout << "Зашифрованный текст: " << encryptedText << endl;

    return 0;
}
