#include <bits/stdc++.h>
using namespace std;

int main() {

	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int n;
	cin >> n;
	
	map <string, int> words;
	
	for (int i = 0; i < n; i++) {
		string o; cin >> o;
		if (words.find(o) == words.end()) {
			cout << "OK\n";
			words.insert(make_pair(o, 1));
		} else {
			cout << o << to_string(words[o]) << "\n";
			words[o]++;
		}
	}
	
	return 0;

}
