#include <iostream>
#include <vector>

using namespace std;


int main() {

	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	vector<vector<char>> mat (1002, vector<char> (1002));
	vector<vector<int>> num (1002, vector<int> (1002, 0));

	int n, q;
	cin >> n >> q;
	
	for (int i = 0; i <= n; i++) {
		mat[i][0] = '.';
		mat[0][i] = '.';
		mat[n+1][i] = '.';
		mat[i][n+1] = '.';
	}
	
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) cin >> mat[i][j];
	}
	
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			if (mat[i][j] == '*') num[i][j] = 1 + num[i-1][j] + num[i][j-1] - num[i-1][j-1];
			else num[i][j] = num[i-1][j] + num[i][j-1] - num[i-1][j-1];
		}
	}
	
	for (int i = 0; i < q; i++) {
		int y1, x1, y2, x2;
		cin >> y1 >> x1 >> y2 >> x2;
		cout << num[y2][x2] - num[y1-1][x2] - num[y2][x1-1] + num[y1-1][x1-1] << "\n";
	}

	return 0;

}
