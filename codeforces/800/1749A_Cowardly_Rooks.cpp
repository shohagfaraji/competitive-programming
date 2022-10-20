#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define pair pair<int,int>
#define full(x) x.begin(), x.end()
#define dec(x) fixed << setprecision(n)
using namespace std;

void Solve(){
    int n, m, c = 0;
    cin >> n >> m;

    vector <pair> v;

    for(int i = 0 ; i < m ; i++){
        int x, y;
        cin >> x >> y;
        v.pb(mp(x,y));
    }

    if(n == m) N;
    else{
        bool ck = false;
        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < m && i != j ; j++){
                if(v[i].ff == v[j].ff){
                    ck = true;
                    break;
                }
            }
            if(ck) break;
        }
        if(ck) N;
        else{
            for(int i = 0 ; i < m ; i++){
                for(int j = 0 ; j < m && i != j ; j++){
                    if(v[i].ss == v[j].ss){
                        ck = true;
                        break;
                    }
                }
                if(ck) break;
            }
            if(ck) N;
            else Y;
        }
    }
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
