/*
>>
<<   don't wake me, i am dreaming...
>>   don't break me, i am already broken
<<   please hold me, my hand is slipping..
>>   one last time hold me tight...
<<
*/
#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size();
    if(n == 2) cout << s[1] << '\n';
    else{
        sort(full(s));
        cout << s[0] << '\n';
    }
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
