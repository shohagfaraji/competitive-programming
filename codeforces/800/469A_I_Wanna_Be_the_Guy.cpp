#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, x, y, z;
    cin >> n >> x;
    
    set<int> st;
    
    for(int i = 0 ; i < x ; i++){
        cin >> z;
        st.insert(z);
    }
    
    cin >> y;
    
    for(int i = 0 ; i < y ; i++){
        cin >> z;
        st.insert(z);
    }
    
    if(st.size() == n) cout << "I become the guy.\n";
    else cout << "Oh, my keyboard!\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
