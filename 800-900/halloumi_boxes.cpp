#include <bits/stdc++.h>
using namespace std;

int main(){
#ifndef ONLINE_JUDGE
freopen("input.txt", "r", stdin);
freopen("output.txt", "w", stdout);
#endif
    int t;
    cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(n), b;
        for(int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        b = a;
        sort(b.begin(), b.end());
        
        if(k == 1) {
            if(a == b) cout << "YES" << endl;
            else cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
        }
    }
    return 0;
}

// [34 87 12 9 82 32 5 64 22 63 74]
// approach: top k elements should lie after index k