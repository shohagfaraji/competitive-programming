#include<bits/stdc++.h>
#define mx 1000000
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

string s[mx];
int a[mx];

comp(int a, int b) {
    return s[a] < s[b];
}

void Solve() {
    int n, m;
    cin >> n >> m;
    for (int i = 0 ; i < n ; i++) {
        cin >> s[i];
        for(int j = 1 ; j < s[i].size() ; j+=2) {
            s[i][j] = 25 - (s[i][j] - 'A') + 'A';
        }
        a[i] = i;
    }
    sort(a, a + n, comp);
    for (int i = 0; i < n; i++) {
        cout << a[i] + 1 << ' ';
    }
    cout << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
