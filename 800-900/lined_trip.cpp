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
        int n, x;
        cin >> n >> x;
        vector<int> a(n);
        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }

         a.insert(a.begin(), 0);

        int ans = 0;
        for(int i = 1; i < a.size(); i++) {
            ans = max(a[i] - a[i - 1], ans);
        }

         ans = max(ans, 2 * (x - a.back()));

        cout << ans << endl;
    }
    return 0;
}
