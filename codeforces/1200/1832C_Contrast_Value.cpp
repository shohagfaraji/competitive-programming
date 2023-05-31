#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    vector<int>::iterator i = unique(full(a));
    a.resize(i - a.begin());
    int c = 0;
    n = (int)a.size();
    for(int i = 0 ; i < n ; i++){
        if(!i || a[i] > a[i-1] && a[i] > a[i+1]) c++;
        else if(i == n - 1 || a[i] < a[i-1] && a[i] < a[i+1]) c++;
    }
    cout << c << '\n';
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
