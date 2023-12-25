#include<bits/stdc++.h>
using namespace std;

struct node{int i, j;};

void Solve(){
	int n;
	cin >> n;
	vector<vector<int>> a(n, vector<int>(n));
	char c;
	for(int i = 0 ; i < n ; i++){
		for(int j = 0 ; j < n ; j++){
			cin >> c;
			a[i][j] = c - 48;
		}
	}
	int ans = 0, x;
	node oo, ol, lo, ll;
	for(int i = 0 ; i < (n+1)>>1 ; i++){
		for(int j = 0 ; j < (n>>1) ; j++){
			oo.i = i, oo.j = j;
			ol.i = j, ol.j = n - i - 1;
			ll.i = n - i - 1, ll.j = n - j - 1;
			lo.i = n - j - 1, lo.j = i;
			x = a[oo.i][oo.j];
			x += a[ol.i][ol.j];
			x += a[ll.i][ll.j];
			x += a[lo.i][lo.j];
			ans += min(x, 4 - x);
		}
	}
	cout << ans;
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
