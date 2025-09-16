#include <bits/stdc++.h>
using namespace std;

int countDroppedRequests(vector<int> server) {
    int t = 0, d = 0;
    for (int x : server) {
        if (x == -1) {
            if (t > 0) 
                t--;
            else 
                d++;
        } else {
            t += x;
        }
    }
    return d;
}

int main() {
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
   

    int n;
    if (!(cin >> n)) return 0;
    vector<int> s(n);
    for (int i = 0; i < n; i++) cin >> s[i];
    cout << countDroppedRequests(s);
    return 0;
}
