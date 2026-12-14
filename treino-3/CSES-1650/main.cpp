#include <bits/stdc++.h>
using namespace std;

int main() {

	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int n, q;
	cin >> n >> q;
	
	vector<int> nums(n);
	
	
	cin >> nums[0];
	
	for (int i = 0; i < n-1; i++) {
		int o; cin >> o;
		nums[i+1] = nums[i] xor o;
	}
	
	
	for (int i = 0; i < q; i++) {
		int p, t;
		cin >> p >> t;
		p--;
		t--;
		cout << (nums[p-1] xor nums[t]) << "\n";
	}

	return 0;

}
