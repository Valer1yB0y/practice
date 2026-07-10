#include <iostream>
#include <queue>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    priority_queue<long long, vector<long long>, greater<long long>> pq;
    for (int i = 0; i < n; i++) {
        long long a;
        cin >> a;
        pq.push(a);
    }
    for (int i = 0; i < n - 1; i++) {
        long long first = pq.top();
        pq.pop();
        long long second = pq.top();
        pq.pop();
        cout << first << " " << second << endl;
        pq.push(first + second);
    }
    
    return 0;
}
