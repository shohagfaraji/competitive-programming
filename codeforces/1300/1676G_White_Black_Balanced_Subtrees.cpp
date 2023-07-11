#include<bits/stdc++.h>
using namespace std;

const int N = 1e4+7;
int wb[N][2], n;
string s;
vector<int> a;
vector<int> t[N];
void reset();

void dfs(int v, int p){
    if(s[v-1] == 'W') wb[v][0] = 1;
    if(s[v-1] == 'B') wb[v][1] = 1;
    for(int i : t[v]){
        if(i == p) continue;
        dfs(i, v);
        wb[v][0] += wb[i][0];
        wb[v][1] += wb[i][1];
    }
}

void Solve(){
    reset();
    cin >> n;
    for(int i = 1 ; i < n ; i++){
        int x; cin >> x;
        a.push_back(x);
    }
    cin >> s;
    for(int i = 2 ; i <= n ; i++){
        t[a[i-2]].push_back(i);
        t[i].push_back(a[i-2]);
    }
    dfs(1, 0);
    int bs = 0;
    for(int i = 1 ; i <= n ; i++){
        if(wb[i][0] == wb[i][1]) bs++;
    }
    cout << bs << '\n';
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

void reset(){
    a.clear();
    for(int i = 1 ; i <= n ; i++){
        t[i].clear();
        wb[i][0] = wb[i][1] = 0;
    }
}