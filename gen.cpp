#include <bits/stdc++.h>

#include <iostream>
#include <vector>

using namespace std;
int main() {
    unsigned ile, range, seed;
    cin >> ile >> range >> seed;

    mt19937 gen(seed);
    normal_distribution<double> distr(range * 7 / 10, range / 2);
    cout << ile << "\n";
    for (unsigned i = 0; i < ile; i++) {
        cout << max(1, (int)distr(gen)) << " ";
    }
    return 0;
}