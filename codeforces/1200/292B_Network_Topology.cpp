#include<bits/stdc++.h>
using namespace std;

const int N = 1e5+5;
int ar[N];

void Solve(){
    int n, m;
    cin >> n >> m;
    for(int i = 0 ; i < m ; i++){
        int u, v; cin >> u >> v;
        ar[v-1]++; ar[u-1]++;
    }
    sort(ar, ar + n + 1);
    if(ar[1] == 1 && ar[n] == 2){
        cout << "bus topology" << '\n';
    } else if(ar[1] == ar[n] && ar[1] == 2){
        cout << "ring topology" << '\n';
    } else if(ar[m+1] == m){
        cout << "star topology" << '\n';
    } else cout << "unknown topology" << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
