#include <iostream>
#include <vector>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int N, Q;
    cin >> N >> Q;
    vector<long long> diff(N + 2, 0);
    for (int i = 0; i < Q; i++) {
        int l, r;
        long long v;
        cin >> l >> r >> v;
        diff[l] += v;
        if (r + 1 <= N) {
            diff[r + 1] -= v;
        }
    }
    for (int i = 1; i <= N; i++) {
        diff[i] += diff[i - 1];
        cout << diff[i] << " ";
    }
    cout << endl;
    return 0;
}
