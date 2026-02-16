#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int count(char* s) {
    int count = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == '+' || s[i] == '-' || s[i] == '=') {
            count++;
        }
    }
    return count;
}

char* replace(char* s, char* dest) {
    int j = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == '+' || s[i] == '-' || s[i] == '=') {
            dest[j] = '*';
            j++;
            dest[j] = '*';
            j++;
        }
        else {
            dest[j] = s[i];
            j++;
        }
    }
    dest[j] = '\0'; 
    return dest;
}

int main() {
    char str[101];
    char dest[201]; 

    cout << "enter string: ";
    cin.getline(str, 100);

    cout << "count: " << count(str) << endl;

    char* result = replace(str, dest);
    cout << "modified string: " << result << endl;

    return 0;
}