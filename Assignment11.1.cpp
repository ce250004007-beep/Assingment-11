#include <iostream>
using namespace std;

int main() {
    int size = 100;
    int sales[size];  // initial array of 100 elements

    for(int i = 0; i < size; i++) {
        sales[i] = i + 1;  // example data for sales
    }

    int newSize = 200;
    int newSales[newSize];

    for(int i = 0; i < size; i++) {
        newSales[i] = sales[i];  // copy old data
    }

    for(int i = size; i < newSize; i++) {
        newSales[i] = 0;  // initialize the rest
    }

    cout << "Initial array size: " << size << endl;
    cout << "Resized array size: " << newSize << endl;

    cout << "Sales data after resizing: ";
    for(int i = 0; i < newSize; i++) {
        cout << newSales[i] << " ";
    }
    cout << endl;

    return 0;
}

