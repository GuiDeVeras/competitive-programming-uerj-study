#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	string s;
	cin >> s;
	int n = s.size();
	
	long long total_sum = 0;
	
	for (int mask = 0; mask < (1 << (n-1)); mask++) {
		long long current_num = s[0] - '0';
		
		for (int i = 0; i < n - 1; i++) {
			if (mask & (1 << i)) {
				total_sum += current_num;
				current_num = s[i + 1] - '0';
			} else {
				current_num = current_num * 10 + (s[i+1] - '0');
			}
		}
		total_sum += current_num;
	}
	
	cout << total_sum << "\n";
	return 0;
}
