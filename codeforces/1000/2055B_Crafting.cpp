#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for(int &i : a) cin >> i;
    for(int &i : b) cin >> i;
    int c = 0, nd = 0, idx;
    for(int i = 0 ; i < n ; i++){
        if(!c && a[i] < b[i]){
            nd = (b[i] - a[i]);
            idx = i;
            c++;
        }
    }
    if(c <= 1){
        for(int i = 0 ; i < n ; i++){
            if(i == idx) continue;
            if(a[i] - nd < b[i]){
                cout << "NO";
                return;
            }
        }
        cout << "YES";
    } else {
        cout << "NO";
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
