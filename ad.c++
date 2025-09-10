#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    const string symbols = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!@#$%^&*";
    int length;
    cout << "Password length: ";
    cin >> length;

    srand(time(0));
    string password = "";
    for (int i = 0; i < length; ++i)
        password += symbols[rand() % symbols.length()];

    cout << "Generated password: " << password << endl;
    return 0;
}
