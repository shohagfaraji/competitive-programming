#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m, k, c = 0;
    cin >> n;
    vector<int> v(n), a;
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        if(v[i] < 0) c++;
    }
    for(int i = 0 ; i < c ; i++){
        a.pb(1);
        a.pb(0);
    }
    for(int i = 0, j = 1 ; i < n - (2 * c) ; i++){
        a.pb(j);
        j++;
    }
    for(int i = 1 ; i <= (n - c) ; i++){
        cout << i << ' ';
    }
    m = n - c;
    m--;
    for(int i = 0 ; i < c ; i++){
        cout << m << ' ';
        m--;
    }
    cout << '\n';
    for(auto i : a) cout << i << ' ';
    cout << '\n';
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