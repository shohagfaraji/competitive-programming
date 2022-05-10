#include<bits/stdc++.h>
using namespace std;

void S(){
    int n, s = 0;
    cin >> n;
    int a[n];
    for(int i = 0 ; i < n ; i++) cin >> a[i];

    sort(a, a+n);
    for(int i = 0 ; i < n ; i++){
        s += a[i] - a[0];
    }
    cout << s << endl;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int ts;
    cin >> ts;

    while(ts--) S();

    return 0;
}

