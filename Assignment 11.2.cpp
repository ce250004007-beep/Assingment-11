#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int age;
    char gender;
    string branch;
};

int main() {
    int n = 100;
    Student* s = new Student[n];

    cout << "Memory allocated for " << n << " students." << endl;

    n = 200;
    Student* temp = new Student[n];

    for (int i = 0; i < 100; i++) {
        temp[i] = s[i];
    }

    s = temp;

    cout << "Memory reallocated for " << n << " students." << endl;

    return 0;
}

