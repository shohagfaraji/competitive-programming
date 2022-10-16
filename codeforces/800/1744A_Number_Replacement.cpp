#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define full(x) x.begin(), x.end()
using namespace std;

int Solve(){
    int n;
    cin >> n;

    vector<int> a(n), b(n);

    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
        b[i] = a[i];
    }

    sort(full(b), greater<int>());

    string s;
    cin >> s;

    bool ck = false;

    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n && j != i ; j++){
            if(a[i] == a[j]){
                if(s[i] != s[j]){
                    ck = true;
                    break;
                }
            }
        }
    }

    !ck ? Y : N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}

