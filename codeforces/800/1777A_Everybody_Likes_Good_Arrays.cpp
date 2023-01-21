#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, d = 0, c = 0;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    for(int i = 1 ; i < n ; i++){
        if(v[i] & 1 && v[i-1] & 1) c++;
    }
    for(int i = 1 ; i < n ; i++){
        if(!(v[i] & 1) && !(v[i-1] & 1)) d++;
    }
    cout << c + d << '\n';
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
