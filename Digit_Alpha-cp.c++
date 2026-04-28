#include <bits/stdc++.h>
using namespace std;

int main() {
    char x;
    cin >> x;

    if (isdigit(x)) {
        cout << "IS DIGIT";
    }
    else if (isupper(x)) {
        cout << "ALPHA\nIS CAPITAL";
    }
    else if (islower(x)) {
        cout << "ALPHA\nIS SMALL";
    }
}