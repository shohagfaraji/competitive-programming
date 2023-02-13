#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

void Solve(){
    int n, m;
    cin >> n;
    m = n - 1;
    int a[n][m];
    pair<int,int> p[2];
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            cin >> a[i][j];
            if(!j){
                if(!p[0].ff) p[0].ff = a[i][j];
                else if(p[0].ff != a[i][j]){
                    p[1].ff = a[i][j];
                }
                if(a[i][j] == p[0].ff) p[0].ss++;
                if(a[i][j] == p[1].ff) p[1].ss++;
            }
        }
    }
    int f, s;
    if(p[0].ss > p[1].ss){
        f = p[0].ff;
        s = p[1].ff;
    }
    else{
        f = p[1].ff;
        s = p[0].ff;
    }
    cout << f << ' ' << s << ' ';
    f = s;
    for(int j = 1 ; j < m ; j++){
        for(int i = 0 ; i < n ; i++){
            if(a[i][j] != f){
                cout << a[i][j] << ' ';
                f = a[i][j];
                break;
            }
        }
    }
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
