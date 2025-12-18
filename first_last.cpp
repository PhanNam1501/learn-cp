#include <iostream>
#include <vector>
using namespace std;

vector<int> getResult(vector<int> &arr, int n) {
    int l = 0;
    int h = arr.size()-1;
    int res = 0;

    while (l <= h) {
        int mid = l + (h-l)/2;
        if (arr[mid] == n) {
            res = mid;
            break;
        }

        if (arr[mid] < n) {
            l = mid+1;
        } else {
            h =mid-1;
        }
    }

    int first = res;
    int last = res;

    cout << "res: " << res << "\n";

    while(arr[first] == n) {
        first--;
    }

    while(arr[last] == n) {
        last++;
    }

    return {first+1, last-1};
}

int main() {
    vector<int> arr = {1, 3, 5, 5, 5, 5, 67, 123, 125};
    int x = 5;

    vector<int> res = getResult(arr, x);
    for (int i = 0; i < 2; i++) {
        cout << res[i] << " ";
    }
}

