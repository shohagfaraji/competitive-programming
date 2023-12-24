#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, x, c = 0;
    cin >> n;
    int z = 0;
    for(int i = 0 ; i < n ; i++){
    	cin >> x;
    	if(x < 0) c++;
    	else if(!x) z = 1;
    }
    if(z || (c & 1)) cout << 0;
    else cout << 1 << '\n' << 1 << ' ' << 0;
}

signed main(){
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
