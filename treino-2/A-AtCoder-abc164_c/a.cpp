#include <bits/stdc++.h>
using namespace std;

int main() {

	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int n;
	cin >> n;
	
	set<string> words;
	
	for (int i = 0; i < n; i++) {
		string o; cin >> o;
		words.insert(o);
	}
	
	cout << words.size() << "\n";

	return 0;

}
