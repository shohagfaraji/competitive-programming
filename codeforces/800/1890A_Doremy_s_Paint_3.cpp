#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, x;
    cin >> n;
    map<int,int> m;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        m[x]++;
    }
    int c = 0;
    for(auto i : m){
        if(!c) c = i.second;
        else c = abs(c - i.second);
    }
    bool ck = false;
    ck = m.size() == 1;
    if(m.size() == 2 && c <= 1)  ck = true;
    cout << (ck ? "YES" : "NO");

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
