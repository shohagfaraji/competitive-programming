#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    map<int,int> m;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        if(x < 0) x = abs(x);
        m[x]++;
        if(!x && !c) c = 1;
    }
    for(auto i : m){
        if(i.ss >= 2 && i.ff) c += 2;
        else if(i.ss == 1 && i.ff) c++;
    }
    cout << c << '\n';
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
