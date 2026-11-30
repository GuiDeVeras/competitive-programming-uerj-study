#include <bits/stdc++.h>
using namespace std;

int main() {

	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int n, x;
	cin >> n >> x;
	
	vector<pair<int, int>> num(n);
	
	for (int i = 0; i < n; i++) {
		int o; cin >> o;
		num[i] = make_pair(o, i+1);
	}
	
	sort(num.begin(), num.end());
	
	int p1 = 0, p2 = n-1;
	
	while (p1 < p2) {
		if (num[p1].first + num[p2].first < x) p1++;
		else if (num[p1].first + num[p2].first > x) p2--;
		else {
			cout << num[p1].second << " " << num[p2].second << "\n";
			return 0;
		}
	}
	
	cout << "IMPOSSIBLE\n";
	
	
	
	
	return 0;

}
