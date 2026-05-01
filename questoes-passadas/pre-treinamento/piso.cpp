#include <iostream>
using namespace std;

int main(){
    int c, l;

    cin >> l >> c;

    cout << (l * c) + (l - 1) * (c - 1) << endl;
    cout << 2 * (l + c) - 4 << endl;

    return 0;
}