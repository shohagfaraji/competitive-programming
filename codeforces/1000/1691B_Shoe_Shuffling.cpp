#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, p, q; cin >> n;
    vector<int> a(n);
    stack<int> s;
    int i, j, lst;
    bool ck = true;
    for(i = j = 0 ; i < n ; i++){
        int x; cin >> x;
        if(s.empty()){
            s.push(i + 1);
            lst = x;
        }
        else if(x == lst){
            s.push(i + 1);
        }
        int m = s.size();
        if(m && (x != lst || i == n - 1)) {
            if(s.size() == 1 || (x != lst && i == n - 1))
                ck = false;
            if(m & 1){
                p = j;
                q = m >> 1;
            }
            while(!s.empty()){
                int t = s.top();
                a[j++] = t;
                s.pop();
            }
            if(m & 1) swap(a[p], a[p+q]);
            s.push(i + 1);
            lst = x;
        }
    }
    if(ck){
        for(int i : a){
            cout << i << ' ';
        }
        cout << '\n';
    } else cout << -1 << '\n';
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