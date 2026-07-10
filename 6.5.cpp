#include <iostream>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int count[8] = {0}; 
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        count[x]++;
    }
    if (count[5] > 0 || count[7] > 0) {
        cout << -1 << endl;
        return 0;
    }
    int x1 = count[4];
    int x3 = count[3];
    int x2 = count[6] - x3;
 
    bool ok = true;
 
    if (x2 < 0) {
        ok = false;
    }
    if (count[2] != x1 + x2) {
        ok = false;
    }
    if (count[1] != x1 + x2 + x3) {
        ok = false;
    }
 
    if (!ok) {
        cout << -1 << endl;
        return 0;
    }
 
    for (int i = 0; i < x1; i++) {
        cout << "1 2 4" << "\n";
    }
    for (int i = 0; i < x2; i++) {
        cout << "1 2 6" << "\n";
    }
    for (int i = 0; i < x3; i++) {
        cout << "1 3 6" << "\n";
    }
 
    return 0;
}
