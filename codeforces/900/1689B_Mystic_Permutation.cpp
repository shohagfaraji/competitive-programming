#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, x, t;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    if(n == 1){
        cout << -1;  
        return;
    }
    priority_queue<int, vector<int>, greater<int>> p;
    for(int i = 1 ; i <= n ; i++) p.push(i);
    for(int i = 0 ; i < n ; i++){
        t = p.top();
        p.pop();
        if(i + 1 == n && a[i] == t){
            a[n-1] = t;
            swap(a[n-1], a[n-2]);
            break;
        }
        if(a[i] == t){
            a[i] = p.top();
            p.pop();
            p.push(t);
        } else a[i] = t;
    }
    for(int i : a) cout << i << ' ';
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
