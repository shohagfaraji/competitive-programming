#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k;
    string s;
    cin >> n >> k >> s;
    vector<int> a(27, 0);
    for(int i = 0 ; i < n ; i++){
        a[s[i]-96]++;
    }
    int c = 0;
    for(int i = 0 ; i <= 26; i++){
        if(a[i] & 1 && (k)){
            if(k){a[i]--;k--;}
        }
        if(a[i] % 2) c++;
    }
    cout << (c <= 1 ? "YES" : "NO");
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
