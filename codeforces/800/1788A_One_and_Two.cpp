#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m = 0, k, c = 0;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        if(v[i] == 2) c++;
    }
    if(c & 1) cout << -1 << '\n';
    else{
        k = c / 2;
        for(int i = 0 ; i < n ; i++){
            if(v[i] == 2) m++;
            if(m == k){
                cout << i + 1 << '\n';
                break;
            }
        }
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
