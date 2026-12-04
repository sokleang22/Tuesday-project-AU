#include <iostream>
using namespace std;

int main() {
	int A[3][3] = {
		{20,9,40},
		{7,6,50},
		{13,4,22}
	};
	int n = 3;
	int m = 3;
	// k = col - row;
	for (int k = m - 1; k >= -(n - 1); --k) {
		for (int r = 0; r < n; ++r) {
			int c = r + k;
			if (c >= 0 && c < m) {
				cout << A[r][c];
				cout << "\t";
			}
		}
		cout << '\n';
	}
	system("pause");
	return 0;
}