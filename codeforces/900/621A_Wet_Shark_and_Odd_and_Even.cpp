#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

bool odd(ll s){
    return s % 2;
}

void Solve(){
    int n;
    cin >> n;

    vector<int> v(n);

    ll max = 0, s = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        s += v[i];
    }

    sort(full(v));

    if(!odd(s)) cout << s << '\n';
    else{
        for(int i = 0 ; i < n ; i++){
            if(odd(v[i])){
                s -= v[i];
                break;
            }
        }
        cout << s << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
