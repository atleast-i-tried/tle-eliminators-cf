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
        for(int i = 0;i < n; i++) {
            cin >> a[i];
        }

        vector<int> ans;
        ans.push_back(a[0]);
        for(int i = 1; i < n; i++) {
            if(a[i] >= a[i - 1]) {
                ans.push_back(a[i]);
            } else {
                if(a[i] == 1) {
                    ans.push_back(a[i]);
                    ans.push_back(a[i]);
                    continue;
                }
                ans.push_back(a[i] - 1);
                ans.push_back(a[i]);
            }
        }

        cout << ans.size() << endl;
        for(int i: ans) {
            cout << i << " ";
        }
        cout << endl;
    }

    return 0;
}