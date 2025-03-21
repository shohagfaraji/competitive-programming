#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) {
        cin >> i;
        i--;
    }
    vector<int> c(n);
    vector<vector<int>> at(n);
    for(int i = 0 ; i < n ; i++) {
        c[a[i]]++;
        at[a[i]].emplace_back(i);
    }
    vector<int> a2, a0;
    bool ck = true;
    for(int i = 0 ; i < n ; i++) {
        if(c[i] == 0) {
            a0.emplace_back(i);
        } else if(c[i] == 2) {
            a2.emplace_back(i);
        } else if(c[i] > 2) {
            ck = false;
            break;
        }
    }
    if(!ck) {
        cout << "NO";
        return;
    }
    vector<int> p = a;
    vector<int> q = a;
    int k = a2.size();
    for(int i = 0 ; i < k ; i++) {
        if(a2[i] < a0[i]) {
            ck = false;
            break;
        }
        int v = a2[i];
        p[at[v][0]] = a0[i];
        q[at[v][1]] = a0[i];
    }
    if(ck) {
        cout << "YES\n";
        for(int i = 0 ; i < n ; i++) {
            cout << p[i]+1 << ' ';
        }
        cout << '\n';
        for(int i = 0 ; i < n ; i++) {
            cout << q[i]+1 << ' ';
        }
    } else {
        cout << "NO";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
