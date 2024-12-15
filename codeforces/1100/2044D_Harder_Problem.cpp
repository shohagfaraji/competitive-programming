#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n+1, 0);
    set<int> st;
    for(int i = 1 ; i <= n ; i++)
        st.insert(i);
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        if(a[x] == 0){
            a[x] = i+1;
            st.erase(x);
        }
    }
    vector<int> ans(n+1);
    for(int i = 1 ; i <= n ; i++){
        if(st.find(i)==st.end()){
            ans[a[i]] = i;
        }
    }
    for(int i = 1 ; i <= n ; i++){
        if(ans[i]) {
            cout << ans[i] << ' ';
        } else {
            cout << *st.begin() << ' ';
            st.erase(*st.begin());
        }
    }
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
