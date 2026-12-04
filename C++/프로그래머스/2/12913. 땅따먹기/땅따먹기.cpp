#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int solution(vector<vector<int> > land)
{
	int n = land.size();

	for (int i = 1; i < n; i++) {
		land[i][0] += max({ land[i - 1][1], land[i - 1][2], land[i - 1][3] });
		land[i][1] += max({ land[i - 1][0], land[i - 1][2], land[i - 1][3] });
		land[i][2] += max({ land[i - 1][0], land[i - 1][1], land[i - 1][3] });
		land[i][3] += max({ land[i - 1][0], land[i - 1][1], land[i - 1][2] });
	}

	return *max_element(land[n - 1].begin(), land[n - 1].end());
}

int main() {
	int N;
	cin >> N;

	vector<vector<int> > land(N, vector<int>(4));

	for (int i = 0; i < N; i++)
		for (int j = 0; j < 4; j++)
			cin >> land[i][j];

	cout << solution(land) << '\n';

	return 0;
}