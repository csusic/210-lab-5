// COMSC-210 | Lab 5 | Christine Susic

#include <iostream>
using namespace std;

int swap(int *, int *);

int main() {
    int x = 5, y = 10;
    
    //1st pointer points to x
    int *ptr1 = nullptr;
    ptr1 = &x;
    //2nd pointer points to y
    int *ptr2 = nullptr;
    ptr2 = &y;

    cout << "x = " << x << "  | y = " << y << endl;

    cout << "Swapping...\n";
    int sum = swap(ptr1, ptr2);
    cout << "x = " << x << " | y = " << y << endl;
    cout << "sum = " << sum << endl;
    return 0;
}

int swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    return *a + *b;
}