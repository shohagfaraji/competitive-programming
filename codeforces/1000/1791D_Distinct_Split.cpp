/*
>>
<<   don't wake me, i am dreaming...
>>   don't break me, i am already broken
<<   please hold me, my hand is slipping..
>>   one last time hold me tight...
<<
*/
#include<bits/stdc++.h>
#define pb push_back
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;
const int N = 2e5+7;
void Solve(){
    int n, c = 0;
    string s;
    cin >> n >> s;
    int a[N];
    fill(a, a + N, 0);
    int b[N];
    fill(b, b + N, 0);
    set<char> S, T;
    vector<int> v;
    for(int i = 0 ; i < n ; i++){
        S.insert(s[i]);
        a[i+1] = S.size();
    }
    for(int i = n ; i ; i--){
        T.insert(s[i]);
        b[i+1] = T.size();
    }
    for(int i = 1 ; i <= n ; i++){
        v.pb(a[i] + b[i+1]);
    }
    sort(full(v), greater<int>());
    cout << --v[0] << '\n';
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
