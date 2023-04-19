#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    set<int> s;
    for(int i = 1 ; i * i <= n ; i++){
        s.insert(i * i);
    }
    for(int i = 2 ; i * i * i <= n ; i++){
        s.insert(i * i * i);
    }
    cout << s.size() << '\n';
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
