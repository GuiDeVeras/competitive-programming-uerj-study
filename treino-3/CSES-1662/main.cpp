#include <bits/stdc++.h>

using namespace std;

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	long long n;
	cin >> n;
	
	vector<long long> divs(n, 0);
	
	divs[0] = 1;
	
	long long sum = 0, cont = 0;

	for (int i = 0; i < n; i++) {
		long long o; cin >> o;
		sum += o;
		cont += divs[((sum % n) + n) % n];
		divs[((sum % n) + n) % n]++;
	}
	
	cout << cont << "\n";
}
