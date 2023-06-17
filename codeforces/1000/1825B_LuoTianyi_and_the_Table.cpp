#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m;
    cin >> n >> m;
    int N = n * m;
    if(n > m) swap(n, m);
    vector<int> v(n*m);
    for(auto &i : v) cin >> i;
    sort(full(v));
    ll mx0 = (v[N-1]-v[0])*n*(m-1);
    mx0 += (v[N-1]-v[1])*(n-1);
    ll mn0 = (v[N-1]-v[0])*n*(m-1);
    mn0 += (v[N-2]-v[0])*(n-1);
    cout << max(mx0, mn0) << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
    }

    return 0;
}
