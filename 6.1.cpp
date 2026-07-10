#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n;
    cin >> n;
    long long count = 0;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    for (int i = 0; i < n - 2; i++) {
        int k = i + 2;
        for (int j = i + 1; j < n - 1; j++) {
            if (k <= j) {
                k = j + 1;
            }
            while (k < n && a[i] + a[j] > a[k]) {
                k++;
            }
            count += (k - j - 1);
        }
    }
    cout << count << endl;
    return 0;
}
