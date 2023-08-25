#include<bits/stdc++.h>
using namespace std;

void yesno(bool ck){
    cout << (ck ? "YES" : "NO") << '\n';
}

bool Solve(){
    int n;
    cin >> n;
    vector<int> a(n+1);
    for(int i = 0 ; i < n ; i++) cin >> a[i];
    if(a[0] != n) return false;
    vector<int> b(n+1);
    a[n] = 0;
    for(int i = 0, j = 0 ; i < n ; i++){
        if(a[i] > a[i + 1]){
            int x = a[i] - a[i + 1];
            while(x--) b[j++] = i + 1;
        }
    }
    for(int i = 0 ; i < n ; i++){
        if(a[i] != b[n-i-1]) return false;
    }
    return true;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        yesno(Solve());
    }

    return 0;
}
