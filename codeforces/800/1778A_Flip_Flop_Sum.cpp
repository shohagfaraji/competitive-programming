/*
>>
<<   don't wake me, i am dreaming...
>>   don't break me, i am already broken
<<   please hold me, my hand is slipping..
>>   one last time hold me tight...
<<
*/
#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m, k, c = 0, s = 0;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        s += v[i];
    }
    for(int i = 1 ; i < n ; i++){
        if(v[i] < 0 && v[i-1] < 0) c++;
    }
    if(c >= 1) cout << s + 4 << '\n';
    else if(s != n && !c) cout << s << '\n';
    else if(s == n) cout << s - 4 << '\n';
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
