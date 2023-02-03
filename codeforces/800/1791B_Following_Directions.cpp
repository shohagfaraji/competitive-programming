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
    int n, x = 0, y = 0, c = 0;
    string s;
    cin >> n >> s;
    bool ck = 0;
    for(int i = 0 ; i < n ; i++){
        if(s[i] == 'U') y++;
        else if(s[i] == 'D') y--;
        else if(s[i] == 'L') x--;
        else x++;
        if(x == 1 && y == 1) ck = 1;
    }
    ck ? Y : N;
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
