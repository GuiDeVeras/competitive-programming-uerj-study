#include <bits/stdc++.h>
using namespace std;

int main() {

	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int n, k, r;
	cin >> n >> k >> r;
	
	int menor = 1e9, maior = -1;
	
	vector<int> intervals(200003, 0), soma(200003, 0), prefix(200003, 0);
	
	for (int i = 0; i < n; i++) {
		int p, q; cin >> p >> q;
		menor = min(min(menor, p), q);
		maior = max(max(maior, p), q);;
		intervals[p]++;
		intervals[q+1]--;
	}
	
	for (int i = menor; i <= maior; i++) soma[i] = intervals[i] + soma[i-1];
	
	for (int i = menor; i <= maior; i++) if (soma[i] >= k) prefix[i] = 1;
	
	for (int i = 1; i <= 200000; i++) prefix[i] += prefix[i-1];
	
	for (int i = 0; i < r; i++) {
		int a, b; cin >> a >> b;
		
		cout << prefix[b] - prefix[a-1] << "\n";
	}
	

	return 0;

}
