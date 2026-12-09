#include <iostream>
using namespace std;

int main() {
    int a;
    int b;
    char znak;
    cin >> a >> znak >> b;
    if (znak == '+') {
        cout << a + b << "\n";
    }
    else if (znak == '-') {
        cout << a - b << "\n";
    } else if (znak == '*' || znak=='x') {
        cout << a * b << "\n";
    } else if (znak == '/') {
        cout << a / b << "\n";
    }
    return 0;
}
