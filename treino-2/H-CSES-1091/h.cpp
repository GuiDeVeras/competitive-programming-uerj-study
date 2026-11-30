#include <bits/stdc++.h>
using namespace std;

int main() {

	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int n, m;
	cin >> n >> m;
	
	multiset<int> tickets;
	
	for (int i = 0; i < n; i++) {
		int o; cin >> o;
		tickets.insert(o);
	}
	
	for (int i = 0; i < m; i++) {
		int o; cin >> o;
		auto ptr = tickets.upper_bound(o);
		if (ptr == tickets.begin()) cout << "-1\n";
		else {
			cout << *(--ptr) << "\n";
			tickets.erase(ptr);
		}
	}
	
	return 0;
}
