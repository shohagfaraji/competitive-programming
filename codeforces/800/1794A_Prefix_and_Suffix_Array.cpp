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
    string p, q;
    if(n == 2){
        cin >> p >> q;
        p == q ? Y : N;
    }
    else{
        for(int i = 0 ; i < (2*n - 2) ; i++){
            string s; cin >> s;
            if(s.size() == n - 2 && !c){
                p = s;
                c = 1;
            }
            else if(s.size() == n - 2 && c){
                q = s;
            }
        }
        reverse(full(p));
        p == q ? Y : N;
    }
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
