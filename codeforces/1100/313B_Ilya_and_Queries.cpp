#include<bits/stdc++.h>
using namespace std;

const int N = 1e5+7;
int a[N];
void Solve(){
    string s;
    int m, l, r;
    cin >> s >> m;
    for(int i = 1 ; i < s.size() ; i++){
        if(s[i] == s[i-1]) a[i] = a[i-1] + 1;
        else a[i] = a[i-1];
    }
    for(int i = 0 ; i < m ; i++){
        cin >> l >> r;
        cout << a[--r] - a[--l] << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
