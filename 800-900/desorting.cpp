#include <bits/stdc++.h>
using namespace std;

int main() {

    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> a(n);

        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }
        
        int ans = INT_MAX;
        for(int i = 1; i < n; i++) {
            
            ans = min(ans, a[i] - a[i - 1]);
        }

        if(ans < 0) cout << 0 << endl;
        else cout << (ans / 2) + 1 << endl;
    }

    return 0;
}