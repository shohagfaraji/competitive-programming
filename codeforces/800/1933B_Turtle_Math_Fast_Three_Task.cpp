#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, x;
    cin >> n;
    ll s = 0;
    set<int> st;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        s += x;
        st.insert(x);
    }
    ll md = s % 3;
    if(md == 1){
        for(int i : st){
            if(!((s - i) % 3)){
                cout << 1;
                return;
            }
        }
        cout << 2;
    } else cout << (md ? 1 : 0);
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
