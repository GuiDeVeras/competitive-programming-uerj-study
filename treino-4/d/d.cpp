#include <bits/stdc++.h>
using namespace std;

vector<long long> vec, vec1, vec2;
long long qtt = 0;

void meet (int n, int x, int step, long long sum) {
	if (sum > x) return;
	if (step == n/2) vec1.push_back(sum);
	else {
		meet (n, x, step + 1, sum + vec[step]);
		meet (n, x, step + 1, sum);
	}
}

void meet2 (int n, int x, int step, long long sum) {
	if (sum > x) return;
	if (step == n) vec2.push_back(sum);
	else {
		meet2 (n, x, step + 1, sum + vec[step]);
		meet2 (n, x, step + 1, sum);
	}
}

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int n, x;
	cin >> n >> x;
	
	for (int i = 0; i < n; i++) {
		long long o; cin >> o;
		vec.push_back(o);
	}
	
	sort(vec.begin(), vec.end());
	
	meet (n, x, 0, 0);
	meet2 (n, x, n/2, 0);
	
	sort(vec1.begin(), vec1.end());
	sort(vec2.begin(), vec2.end());
	
	for (auto a : vec1) {
		auto ptr = equal_range(vec2.begin(), vec2.end(), x - a);
		qtt += ptr.second - ptr.first;
	}
	
	cout << qtt << "\n";
	
	return 0;
	
}
