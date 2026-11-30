#include <bits/stdc++.h>
using namespace std;

int main() {

	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int n, x;
	cin >> n >> x;
	
	vector<int> childs(n);
	
	for (int i = 0; i < n; i++) cin >> childs[i];
	
	sort(childs.begin(), childs.end());
	
	int p1 = 0, p2 = n-1, cont = 0;
	
	while (p1 <= p2) {
		if (childs[p1] + childs[p2] <= x) {
			p1++;
			p2--;
		} else p2--;
		cont++;
	}
	
	cout << cont << "\n";

	return 0;

}
