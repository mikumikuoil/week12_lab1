#include <iostream>
using namespace std;
int cstrLength(char* c) {
    char* ptr = c;
    int length = 0;

    while (*ptr != '\0') {
        length++;
        ptr++;
    }
    return length;
}
int main() {
    char str[10000];
    cout << "Enter a string: ";
    cin.getline(str, 10000);

    cout << "Length of string: " << cstrLength(str) << endl;
    return 0;
}
