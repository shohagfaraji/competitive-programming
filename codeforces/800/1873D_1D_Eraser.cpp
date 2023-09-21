#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m, ans = 0, c = 0;
    string s;
    cin >> n >> m >> s;
    vector<int> a;
    for(int i = 0 ; i < n ; i++){
        if(ans == 0 && s[i] == 'W') continue;
        if(s[i] == 'B'){
            ans++; i += m - 1;
        }
    }
    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
