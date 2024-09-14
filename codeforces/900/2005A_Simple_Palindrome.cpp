#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    string s = "aeiou";
    vector<int> a(5, 0);
    for(int i = 0 ; i < n ; i++){
        a[i%5]++;
    }
    sort(full(a));
    for(int i = 0 ; i < 5 ; i++){
        string t = string(a[i], s[i%5]);
        cout << t;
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
