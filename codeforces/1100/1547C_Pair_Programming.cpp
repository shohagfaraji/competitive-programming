#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int k, n, m;
    cin >> k >> n >> m;
    queue<int> a, b;
    for(int i = 0 ; i < n ; i++){
        int t; cin >> t;
        a.push(t);
    }
    for(int i = 0 ; i < m ; i++){
        int t; cin >> t;
        b.push(t);
    }
    vector<int> v;
    bool ck = false;
    while(!a.empty() || !b.empty()){
        if(a.front() > k && b.front() > k){
            ck = true;
            break;
        }
        while(!a.empty() && a.front() <= k){
            if(!a.front()){
                k++;
            }
            v.push_back(a.front());
            a.pop();
        }
        while(!b.empty() && b.front() <= k){
            if(!b.front()){
                k++;
            }
            v.push_back(b.front());
            b.pop();
        }
        if(a.empty() && !b.empty() && b.front() > k){
            ck = true;
            break;
        }
        if(b.empty() && !a.empty() && a.front() > k){
            ck = true;
            break;
        }
    }
    if(ck){
        cout << -1 << '\n';
        return;
    }
    for(int i : v){
        cout << i << ' ';
    }
    cout << '\n';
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
