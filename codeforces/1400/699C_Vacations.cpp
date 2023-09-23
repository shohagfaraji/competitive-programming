#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
        if(!i || !a[i]) continue;
        if(a[i-1] == a[i] && a[i] != 3) a[i] = 0;
        else if(a[i-1] == 2 && a[i] == 3) a[i] = 1;
        else if(a[i-1] == 1 && a[i] == 3) a[i] = 2;
    }
    cout << count(full(a), 0) << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
    }

    return 0;
}

