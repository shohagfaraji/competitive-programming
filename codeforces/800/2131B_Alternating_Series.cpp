#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    int ng = 0;
    vector<int> ans(n);
    for(int i = 0 ; i < n ; i+=2){
        ans[i] = -1;
        ng++;
    }
    for(int i = 1 ; i < n ; i+=2){
        ans[i] = 3;
    }
    if(!(n & 1)) ans[n-1] = 2;
    for(int &i : ans)
      cout << i << ' ';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
