#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int n, m;
    cin >> n;

    set<int> s;

    for(int i = 0 ; i < n ; i++){
        cin >> m;
        if(m) s.insert(m);
    }

    return s.size();
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
