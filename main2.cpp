#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

int main() {

    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);


    string text = "Я люблю С++. С++ это круто!";
    string target = "С++";
    string replacement = "программировать";


    string result_text = "";

    cout << "Исходный текст: " << text <<endl;


    for (size_t i = 0; i < text.length(); ) {

        bool is_match = true;


        if (i + target.length() > text.length()) {
            is_match = false;
        } else {

            for (size_t j = 0; j < target.length(); j++) {
                if (text[i + j] != target[j]) {
                    is_match = false;
                    break;
                }
            }
        }


        if (is_match) {
            result_text += replacement;
            i += target.length();
        } else {
            result_text += text[i];
            i++;
        }
    }

    cout << "Измененный текст: " << result_text << endl;

    return 0;
}
