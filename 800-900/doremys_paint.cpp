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

        sort(a.begin(), a.end()); 

        if(a[0] == a[n - 1]) {
            cout << "Yes" << endl;
        } else {
            int cnt1 = 0, cnt2 = 0, cnt3 = 0;

            for(int i = 0; i < n; i++) {
                if(a[i] == a[0]) cnt1++;
                else if(a[i] == a[n - 1]) cnt2++;
                else cnt3++;
            }

            if(cnt3 != 0) cout << "No" << endl;
            else if(cnt1 == cnt2 || abs(cnt1 - cnt2) == 1) cout << "Yes" << endl;
            else cout << "No" << endl;
        }
    }

    return 0;
}
