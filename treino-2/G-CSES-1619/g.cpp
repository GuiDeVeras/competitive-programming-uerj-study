#include <bits/stdc++.h>
using namespace std;

int big = -1;

int main() {

	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int t;
	cin >> t;
	
	vector<int> in(t), out(t);
	for (int i = 0; i < t; i++) cin >> in[i] >> out[i];
	
	sort(in.begin(), in.end());
	sort(out.begin(), out.end());
	
	int pi = 0, po = 0, cont = 0;
	
	while (pi < t) {
		if (in[pi] < out[po]) {
			pi++;
			cont++;
		} else {
			po++;
			cont--;
		}
		if (big < cont) big = cont;
	}
	
	cout << big << "\n";
	
	return 0;

}
