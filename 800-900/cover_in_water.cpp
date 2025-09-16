#include <bits/stdc++.h>
using namespace std;

int main() {
#ifndef ONLINE_JUDGE
freopen("input.txt", "r", stdin);
freopen("output.txt", "w", stdout);
#endif

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        int cnt = 0;
        int maxCnt = 0;
        int hash = 0;

        for(int i = 0; i < n; i++) {
            if(s[i] == '.') {
                cnt++;
                maxCnt = max(cnt, maxCnt);
            } else {
                cnt = 0;
            }

            if(s[i] == '#') hash++;
        }

        if(maxCnt >= 3) cout << 2 << endl;
        else {
            cout << n - hash << endl;
        }
    }

    return 0;
}
