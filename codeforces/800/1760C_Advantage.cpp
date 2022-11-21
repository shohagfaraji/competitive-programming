#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;

    vector<int> v(n);
    int a[n];

    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        a[i] = v[i];
    }

    sort(a, a+n, greater<int>());

    for(int i = 0 ; i < n ; i++){
        int j = 0;
        if(v[i] == a[j]) j++;

        cout << -1 * (a[j] - v[i]) << ' ';
    }
    cout << '\n';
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
;
