//optimal
#include <bits/stdc++.h>
using namespace std;

int gcd(int a, int b) {
    for (int i = min(a, b); i >= 1; --i) {
        if (a % i == 0 && b % i == 0) {
            return i;
        }
    }
    return 1;
}
int main() {
    int a = 12, b = 8;
    int gcdValue = gcd(a, b);
    cout << "GCD of " << a << " and " << b << " is: " << gcdValue << endl;
    return 0;
}