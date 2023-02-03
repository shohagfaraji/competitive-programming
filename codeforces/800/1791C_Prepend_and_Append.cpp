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
    int n, m = 0;
    string s;
    cin >> n >> s;
    for(int i = 0 ; i < n ; i++){
        if(s[i] == s[n-i-1]){
            m = n - 2 * i;
            break;
        }
    }
    cout << m << '\n';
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
