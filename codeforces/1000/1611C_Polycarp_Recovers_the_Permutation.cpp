#include<bits/stdc++.h>
using namespace std;

bool ck(int i, int n, int x){
    return ((!i || i == n-1) && x == n);
}

void Solve(){
    int n, x;
    cin >> n;
    stack<int> s;
    bool f = false;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        f |= ck(i, n, x);
        s.push(x);
    }
    if(f){
        while(!s.empty()){
            cout << s.top() << ' ';
            s.pop();
        }
    } else cout << -1;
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
