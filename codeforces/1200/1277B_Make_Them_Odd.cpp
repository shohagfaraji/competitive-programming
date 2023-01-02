#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, x, c = 0;
    cin >> n;
    set<int> s;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        s.insert(x);
    }
    while(!s.empty()){
        x = *s.rbegin();
        if(!(x % 2)){
            c++;
            s.insert(x / 2);
        }
        s.erase(x);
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
