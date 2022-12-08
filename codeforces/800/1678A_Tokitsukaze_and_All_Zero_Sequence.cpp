#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int n, c = 0;
    cin >> n;
    int ans = n;
    set<int> s;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        if(!v[i]) c++;
        s.insert(v[i]);
    }
    if(c) ans = n - c;
    else if(s.size() == n) ans = ++n;
    return ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        cout << Solve() << '\n';

    return 0;
}
