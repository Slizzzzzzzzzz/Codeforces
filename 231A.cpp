#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int x = 0;
    while (n--) {
        int a, b, c;
        cin >> a >> b >> c;
        if (a + b + c >= 2)
            x++;
    }

    cout << x;
    return 0;
}