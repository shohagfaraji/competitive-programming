#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m;
    string s;
    cin >> n >> s;
    vector<int> a;
    for(int i = 1 ; i * i <= n ; i++){
        if(n % i == 0){
            a.push_back(i);
            if(n / i != i)
                a.push_back(n / i);
        }
    }
    sort(full(a), greater<int>());
    for(int i = a.size() - 1 ; i >= 0 ; i--){
        m = a[i];
        for(int j = 0 ; j < (m>>1) ; j++){
            swap(s[j], s[m-j-1]);
        }
    }
    cout << s;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
