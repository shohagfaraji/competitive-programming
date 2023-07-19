#include<bits/stdc++.h>
using namespace std;

const int N = 101;
int t[N];

int min(vector<int> &a){
    int mn = N, n = a.size();
    for(int i = 0 ; i < n / 2 ; i++){
        mn = min(mn, a[i]);
    }
    return mn;
}
int max(vector<int> &a){
    int mx = -1, n = a.size();
    for(int i = n / 2 ; i < n ; i++){
        mx = max(mx, a[i]);
    }
    return mx;
}
void Solve(){
    int n, a, b;
    cin >> n >> a >> b;
    vector<int> v(n, 0);
    v[0] = a; v[n-1] = b;
    t[a] = 1; t[b] = 1;
    int i, j = 1;
    for(i = b + 1 ; i <= n ; i++){
        if(!t[i]){
            v[j++] = i;
            t[i] = 1;
        }
    }
    for(i = n - 2, j = 1 ; i ; i--){
        while(j <= n && t[j]) j++;
        if(!v[i]) v[i] = j;
        t[j] = 1;
    }
    if(min(v) == a && max(v) == b){
        for(int i = 0 ; i < n ; i++){
            cout << v[i] << ' ';
        }
        cout << '\n';
        return;
    }
    cout << -1 << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        fill(t, t + 101, 0);
        Solve();
    }

    return 0;
}
