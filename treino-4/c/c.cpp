#include <bits/stdc++.h>
using namespace std;

long long big = 0;

void formulas (string b, int step, string c, long long sum) {
	if (step == b.size()) {
		sum += stoll(c);
		big += sum;
	} else {
		string a = c + b[step];
		formulas (b, step + 1, a, sum);
		sum += stoll (c);
		c = b[step];
		formulas (b, step + 1, c, sum);
	}
}

int main() {

	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	string b, c;
	cin >> b;
	c = b[0];
	
	formulas (b, 1, c, 0);
	
	cout << big << "\n";
	
	return 0;

}
