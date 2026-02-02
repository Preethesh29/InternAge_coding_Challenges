// 2-2-2026

#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    int x = 0;
    string op;

    while (n--) {
        cin >> op;
        if (op[0] == '+' || op[1] == '+')
            x++;
        else
            x--;
    }

    cout << x;
    return 0;
}