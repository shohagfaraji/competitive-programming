#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, k;
    cin >> n >> k;
    vector<int> a(n+1, 0);
    set<int> st;
    for(int i = 1 ; i <= n ; i++)
        st.insert(i);
    vector<int> ans(n+1, 0);
    for(int i = 1 ; i <= n ; i++){
        if(i % k == 0){
            ans[i] = *st.begin();
            st.erase(*st.begin());
        } else {
            ans[i] = 0;
        }
    }
    for(int i = 1 ; i <= n ; i++){
        if(!ans[i]){
            ans[i] = *st.begin();
            st.erase(*st.begin());
        }
    }
    for(int i = 1 ; i <= n ; i++)
        cout << ans[i] << ' ';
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
