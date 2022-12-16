#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

ll Solve(){
    ll n, s = 0, t = 0, x;
    cin >> n;
    vector<int> v(n);
    bool ck = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        s += v[i];
    }
    if(!(s % 2)) return 0;
    else{
        int a = 1e9;
        sort(full(v));
        for(int i = 0 ; i < n ; i++){
            int b, c = 0;
            t = v[i];
            b = t % 2;
            while(t % 2 == b){
                t /= 2;
                c++;
            }
            a = min(a, c);
        }
        return a;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        cout << Solve() << '\n';

    return 0;
}
