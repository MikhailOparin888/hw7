#7.1

#include <iostream>

using namespace std;

int main() {
char text[1000];
cout << "Введите текст, содержащий цифры: ";
cin >> text;

char* ptr = text;
int max_digit = -1;

while (*ptr != '\0') {
    if (*ptr >= '0' && *ptr <= '9') {
        int current_digit = *ptr - '0';
        
        if (max_digit == -1 || current_digit > max_digit) {
            max_digit = current_digit;
        }
    }
    ptr++;
}

if (max_digit != -1) {
    cout << "Наибольшая цифра в тексте: " << max_digit << endl;
} else {
    cout << "В тексте нет цифр." << endl;
}

return 0;
}


#7.2

#include <iostream>
#include <cstring>

using namespace std;

int main() {
char str[1000];
cout << "Введите строку: ";
cin.getline(str, 1000);

char* first_space = strchr(str, ' ');
char* last_space = strrchr(str, ' ');

if (first_space != nullptr && last_space != nullptr && first_space != last_space) {
    char result[1000];
    char* ptr = result;
    
    for (char* p = first_space + 1; p < last_space; p++) {
        *ptr = *p;
        ptr++;
    }
    *ptr = '\0';

    cout << "Подстрока между первым и последним пробелом: \"" << result << "\"" << endl;
} else {
    cout << "Подстрока между первым и последним пробелом: \"\"" << endl;
}

return 0;
}