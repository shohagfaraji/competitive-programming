#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define pb push_back
#define full(x) x.begin(), x.end()
#define dec(x) fixed << setprecision(n)
using namespace std;

void Solve(){
    int n, m, ss = 0, a = 0, b = 0;
    cin >> n >> m;

    vector<int> v(n);
    vector<int> vv(101);

    fill(full(vv), 0);

    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        ss += v[i];
        vv[v[i]]++;
    }

    sort(full(vv), greater<int>());

    for(int i = 0 ; ; i++){
        if(vv[i] == 0) break;
        if(vv[i] >= m) a += m;
        else a += vv[i];
    }

    cout << min(ss, a) << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

        int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
