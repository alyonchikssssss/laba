#include <iostream>
#include <string>

using namespace std;

int main() {
    int P;
    long long N;
    cin >> P >> N;

    if (N == 0) {
        cout << 0;
        return 0;
    }

    string result = "";
    string digits = "0123456789abcdef";

    while (N > 0) {
        result = digits[N % P] + result;
        N /= P;
    }

    cout << result;

    return 0;
}