#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

bool odd(int x){
    return x % 2;
}

void Solve(){
    int n, od = 0, evn, s = 0;
    cin >> n;

    vector<int> v(n);

    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        s += v[i];
        if(odd(v[i])) od++;
    }
    evn = n - od;

    if((evn && od) || odd(s)) Y;
    else N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
