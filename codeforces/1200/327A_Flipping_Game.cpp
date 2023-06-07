#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

const int MAXN = 1001;

int N;
int A [MAXN], B [MAXN];

int main () {
	#ifndef ONLINE_JUDGE
	freopen ("A.in", "r", stdin);
	freopen ("A.out", "w", stdout);
	#endif
	
	scanf ("%d\n", &N);
	for (int i = 1; i <= N; ++i)
		scanf ("%d\n", &A [i]);
	
	int res = 0;
	for (int L = 1; L <= N; ++L)
		for (int R = L; R <= N; ++R) {
			for (int i = 1; i <= N; ++i)
				B [i] = A [i];
			for (int i = L; i <= R; ++i)
				B [i] ^= 1;
			
			int sum = 0;
			for (int i = 1; i <= N; ++i)
				sum += B [i];
			
			res = max (res, sum); 
		}
	
	printf ("%d\n", res);
	
	fclose (stdin);
	fclose (stdout);
	return 0;
}
