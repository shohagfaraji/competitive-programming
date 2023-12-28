#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s[3];
    cin >> s[0] >> s[1] >> s[2];
    if(count(full(s[0]), '?')){
    	int a[3];
    	a[0] = a[1] = a[2] = 0;
    	for(char c : s[0]){
    		if(c == 'A') a[0] = 1;
    		if(c == 'B') a[1] = 1;
    		if(c == 'C') a[2] = 1;
    	}
    	if(!a[0]) cout << 'A';
    	else if(!a[1]) cout << 'B';
    	else cout << 'C';

    } else if(count(full(s[1]), '?')){
		int a[3];
    	a[0] = a[1] = a[2] = 0;
    	for(char c : s[1]){
    		if(c == 'A') a[0] = 1;
    		if(c == 'B') a[1] = 1;
    		if(c == 'C') a[2] = 1;
    	}
    	if(!a[0]) cout << 'A';
    	else if(!a[1]) cout << 'B';
    	else cout << 'C';
    } else {
		int a[3];
    	a[0] = a[1] = a[2] = 0;
    	for(char c : s[2]){
    		if(c == 'A') a[0] = 1;
    		if(c == 'B') a[1] = 1;
    		if(c == 'C') a[2] = 1;
    	}
    	if(!a[0]) cout << 'A';
    	else if(!a[1]) cout << 'B';
    	else cout << 'C';
    }
}

signed main(){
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
