#include<bits/stdc++.h>
#define pb push_back
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

int Solve(){
    int n, m, x, c = 1;
    cin >> n;
    vector<int> v, a;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        v.pb(x);
        if(v[i] == 1) m = i;
    }
    if(is_sorted(full(v))){
        return 1;
    }
    v.insert(v.end(), full(v));
    copy(v.begin() + m, v.end() - (n - m), back_inserter(a));
    if(is_sorted(full(a))) return 1;
    a.clear();
    copy(v.begin() + (m + 1), v.end() - (n - m - 1), back_inserter(a));
    reverse(full(a));
    return is_sorted(full(a));
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve() ? Y : N;
    }

    return 0;
}
