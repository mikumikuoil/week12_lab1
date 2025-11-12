#include <iostream>
using namespace std;
char to_lower(const char s) {
    if (s >= 'A' && s <= 'Z') {
        return s + ('a' - 'A');
    }
    return s;
}
void countChar(const char* str, int& vowelCount, int& consonantCount) {
    vowelCount = 0;
    consonantCount = 0;
    const char* p = str;
    while (*p != '\0') {
        char ch = to_lower(*p);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowelCount++;
        }
        else {
            consonantCount++;
        }
        p++;
    }
}
int main() {
    char str[10000];
    int vowelCount, consonantCount;
    cout << "Enter a string: ";
    cin.getline(str, 10000);
    countChar(str,vowelCount,consonantCount);
    cout<<"Number of vowels: "<<vowelCount<<endl;
    cout<<"Number of consonants: "<<consonantCount<<endl;
    return 0;
}