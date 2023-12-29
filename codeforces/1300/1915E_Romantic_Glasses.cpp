#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n, s = 0;
    cin >> n;
    vector<int> a(n);
    for(int i = 0 ; i < n ; i++){
    	cin >> a[i];
    	if(i & 1) a[i] *= -1;
    }
    set<ll> st;
    for(int i = 0 ; i < n ; i++){
        s += a[i];
    	if(!s || st.find(s) != st.end()){
    	    cout << "YES";
    	    return;
    	}
    	st.insert(s);
    }
    cout << "NO";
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
