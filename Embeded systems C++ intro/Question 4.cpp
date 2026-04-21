#include <iostream>
#include <cctype>
using namespace std;


bool isUpperCase(char ch) {
    return isupper(ch);
}


bool isLowerCase(char ch) {
    return islower(ch);
}


void checkCharacter(char ch) {
    cout << "\n===== Character Checker =====" << endl;
    cout << "Character Entered : " << ch << endl;

    if (isUpperCase(ch)) {
        cout << "Result            : '" << ch << "' is an UPPERCASE letter." << endl;
    }
    else if (isLowerCase(ch)) {
        cout << "Result            : '" << ch << "' is a lowercase letter." << endl;
    }
    else {
        cout << "Result            : '" << ch << "' is not a letter (digit or special character)." << endl;
    }

    cout << "=============================" << endl;
}

//int main() {
//    char ch;
//
//    
//    cout << "Enter a character: ";
//    cin >> ch;
//
//    
//    checkCharacter(ch);
//
//    return 0;
//}