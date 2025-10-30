#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str[100], seq[4];
    int found = 0;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    cout << "Enter a 3 character sequence: ";
    cin.getline(seq, 4);

    for (int i = 0; i < strlen(str) - 2; i++) {
        if (str[i] == seq[0] && str[i+1] == seq[1] && str[i+2] == seq[2]) {
            found = 1;
            break;
        }
    }

    if (found)
        cout << "Sequence found in the string." << endl;
    else
        cout << "Sequence not found." << endl;

    return 0;
}

