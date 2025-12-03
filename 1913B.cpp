#include <bits/stdc++.h>
using namespace std;



void solve() {
    
    string str;
    cin >> str;
    
    int n = str.length();
    
    vector<int> cnt (2, 0);
    for (int i = 0; i < n; i++) 
        cnt[str[i] - '0']++;
    
    for (int i = 0; i < n; i++) {
        int req = (str[i] - '0') ^ 1;
        if(cnt[req] == 0) {
            cout << n - i << endl;
            return;
        }
        cnt[req]--;
    }
    
    cout << 0 << endl;
    
}

int main() {
    ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

    
    int t = 1;
    cin >> t;
    
    for(int tc = 1; tc <= t; tc++) {

        solve ();

    }
    
    return 0;
}
