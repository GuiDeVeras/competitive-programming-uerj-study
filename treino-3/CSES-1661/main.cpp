#include <bits/stdc++.h>
using namespace std;

int main() {

	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int n, x;
	cin >> n >> x;
	
	vector<long long> nums(n);
	map<long long, int> freq;
	long long sum = 0, cont = 0;
	freq.insert(make_pair(0, 1));
	for (int i = 0; i < n; i++) {
		cin >> nums[i];
		sum += nums[i];
		freq.insert(make_pair(sum, 0));
		cont += freq[sum-x];
		freq[sum]++;
	}
	
	cout << cont << "\n";

	return 0;

}
