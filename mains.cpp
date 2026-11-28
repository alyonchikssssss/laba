#include <iostream>
#include <iomanip>

using namespace std;

void printNumber(unsigned short int x)
{
    cout << dec << setfill('0') << setw(5) << x << " | ";

    for (int i = 15; i >= 0; --i)
    {
        cout << ((x >> i) & 1u);

        if (i > 0 && i % 2 == 0) //делить на 2
            cout << ' ';
    }

    cout << " | " << oct << setw(6) << x
         << " | " << hex << nouppercase << setw(4) << x
         << '\n';
}

int main()
{
    long long input;
    cin >> input;

    unsigned short int x = static_cast<unsigned short int>(input);

    printNumber(x);

    x = static_cast<unsigned short int>(
        (static_cast<unsigned int>(x) + 1u) & 0xFFFFu
    );

    printNumber(x);

    return 0;
}


