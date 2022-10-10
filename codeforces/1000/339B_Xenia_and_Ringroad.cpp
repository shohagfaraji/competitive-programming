#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll s = 0;
    int n, m, p = 1, d;
    cin >> n >> m;

    vector<int> v(m);

    for(int i = 0 ; i < m ; i++){
        cin >> v[i];
        d = v[i];
        s += (v[i] - p + n) % n;
        p = v[i];
    }

//    s = v[1] - 1;
//
//    for(int i = 1 ; i < n ; i++){
//        if(v[i] < v[i-1]){
//            s += (n - v[i]) + v[i-1];
//        }
//        else if(v[i] >= v[i-1]){
//            s += v[i-1] - v[i];
//        }
//    }

    cout << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

//    int ts;
//    cin >> ts;
//
//    while(ts--)
        Solve();

    return 0;
}
