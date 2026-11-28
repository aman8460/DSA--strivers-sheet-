#include <iostream>
using namespace std;

int main() {
    int m, n;
    cout << "enter rows: ";
    cin >> m;
    cout << "enter column: ";
    cin >> n;

    for (int i = 0; i <= m; i++) {
        for (int j = 0; j < i; j++) {
            cout << "* ";
        }
        cout << endl;
    }

    return 0;
}