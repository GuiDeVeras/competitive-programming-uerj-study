#include <bits/stdc++.h>
using namespace std;

int main() {

	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int x, n;
	cin >> x >> n;
	
	set<int> lig;
	multiset<int> dis;
	
	lig.insert(0);
	lig.insert(x);
	dis.insert(x - 0);
	
	for (int i = 0; i < n; i++) {
		int o; cin >> o; 
		auto ptr = lig.lower_bound(o);
		int p1 = *(ptr), p2 = *(--ptr); 
		dis.erase(dis.lower_bound(p1 - p2));
		dis.insert(p1 - o);
		dis.insert(o - p2);
		lig.insert(o);
		cout << *(--(dis.end())) << " ";
	}
	cout << "\n";

	return 0;

}
