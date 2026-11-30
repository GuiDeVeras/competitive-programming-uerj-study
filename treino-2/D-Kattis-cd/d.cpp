#include <bits/stdc++.h>
using namespace std;

int main() {

	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int m, n;
	cin >> m >> n;
	
	while (m != 0 & n != 0) {
		set<int> cds;
		int cont = 0;
		for (int i = 0; i < m; i++) {
			int o; cin >> o;
			cds.insert(o);
		}
		
		for (int i = 0; i < n; i++) {
			int o; cin >> o;
			auto ptr = cds.lower_bound(o);
			if (ptr == cds.end() || *(ptr) != o) continue;
			cont ++;
		}
		cout << cont << "\n";
		
		cin >> m >> n;
	}
	
	return 0;

}
