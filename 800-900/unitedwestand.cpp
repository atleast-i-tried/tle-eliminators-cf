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
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        sort(a.begin(), a.end());
        vector<int> b;
        vector<int> c;

        if (a[0] == a[n - 1]) cout << -1 << endl;
        else {
            unordered_map<int, int> mp;
            for (int i : a) {
                mp[i]++;
            }

            int times = 0;
            if (mp.find(a[n - 1]) != mp.end()) {
                times = mp[a[n - 1]];
            }

            for (int i = 0; i < times; i++) {
                c.push_back(a[n - 1]);
            }

            for (int i = 0; i < n - times; i++) {
                b.push_back(a[i]);
            }

            cout << b.size() << " " << c.size() << endl;

            for (int i = 0; i < b.size(); i++) {
                cout << b[i] << " ";
            }
            cout << endl;

            for (int i = 0; i < c.size(); i++) {
                cout << c[i] << " ";
            }
            cout << endl;
        }
    }
}
