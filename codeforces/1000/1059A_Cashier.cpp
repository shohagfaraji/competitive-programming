#include<bits/stdc++.h>
#define ff first
#define ss second
#define pb push_back
using namespace std;

int Solve(){
    int n, L, a;
    cin >> n >> L >> a;
    if(n){
        vector<pair<int,int>> v;
        int t, l;
        for(int i = 0 ; i < n ; i++){
            cin >> t >> l;
            v.pb({t, t + l});
        }
        int b, c = 0;
        for(int i = 1 ; i < n ; i++){
            b = v[i].ff - v[i - 1].ss;
            if(b >= a){
                c += (b / a);
            }
        }
        c += (v[0].ff / a) + (L - v[n - 1].ss) / a;
        return c;
    }
    else return L / a;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
