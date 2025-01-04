#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    if(n == 5){
        cout << "5\n2 1 3 4 5";
        return;
    }
    vector<int> a, pre;
    a.push_back(6);
    a.push_back(5);
    int i = 2;
    while(i <= n){
        a.push_back(i-1);
        a.push_back(i);
        i <<= 1;
    }
    if(n & 1) a.push_back(n);
    set<int> s;
    for(int &i : a) s.insert(i);
    for(int i = 1 ; i <= n ; i++){
        if(s.count(i) == 0){
            pre.push_back(i);
        }
    }
    pre.insert(pre.end(), full(a));
    int v = 0;
    for(int i = 0 ; i < n ; i++){
        v = (i & 1 ? v | pre[i] : v & pre[i]);
    }
    cout << v << '\n';
    for(int &i : pre) cout << i << ' ';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
