#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int n;
    cin >> n;
    vector<int> v(n);
    for(auto &i : v) cin >> i;
    set<int> s;
    for(int i = --n ; i >= 0 ; i--){
        if(s.count(v[i])){
            return i + 1;
        }
        s.insert(v[i]);
    }
    return 0;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        cout << Solve() << '\n';
    }

    return 0;
}
