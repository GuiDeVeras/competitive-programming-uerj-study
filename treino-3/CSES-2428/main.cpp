#include <bits/stdc++.h>
using namespace std;

int main() {

	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int k, n;
	cin >> k >> n;
	
	vector<int> vec(k);
	
	for (int i = 0; i < k; i++) cin >> vec[i];
	
	map<int, int> pos;
	
	int l = 0, r = 0;
	long long cont = 0;
	
	while (r < k) {
		auto ptr = pos.insert(make_pair(vec[r], 0));
		if (pos.size() > n) {
			while (pos.size() > n) {
				pos[vec[l]]--;
				if (pos[vec[l]] == 0) pos.erase(vec[l]);
				l++;
			}
		} else {
			cont += r - l + 1;
			pos[vec[r]]++;
			r++;
		}
	}

	cout << cont << "\n";

	return 0;

}
