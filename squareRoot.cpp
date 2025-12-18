#include <iostream>
#include <vector>
using namespace std;

int getSquare(int n) {
    int l = 0;
    int h = n-1;
    int res = 0;

    while (l <= h) {
        int m = l + (h - l)/2;
        if (m*m <= n) {
            res = m;
            l = m+1;
        } else {
            h = m-1;
        }

    }

    return res;
}

int main() {
    int n;
    cin >> n;
    cout << getSquare(n);
}