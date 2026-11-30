#include <bits/stdc++.h>
using namespace std;

int big = -1;

int main() {

	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int n, t;
	cin >> n >> t;
	
	vector<int> books(n);
	
	for (int i = 0; i < n; i++) cin >> books[i];
	
	int pe = 0, pf = 0, cont = 0;
	
	long long sum = 0;
	
	while (pf < n) {
		if (sum + books[pf] <= t) {
			sum += books[pf++];
			cont++;
		} else {
			sum -= books[pe++];
			cont--;
		}
		
		if (big < cont) big = cont;
	}
	
	cout << big << "\n";

	return 0;

}
