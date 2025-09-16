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
        int n, m;
        cin >> n >> m;
        string x;
        cin >> x;
        string s;
        cin >> s;

        int cnt = 0;
        string temp = x;
        

        for(int i = 0; i <= 5; i++) {
            if(temp.find(s) != string::npos) { 
                break;
            }
            temp += temp;
            // cout << x << endl;
            cnt++;         
        }
        if(cnt > 5) cout << -1 << endl;
        else cout << cnt << endl;
    }

    return 0;
}
