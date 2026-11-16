#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> solution(vector<int> array, vector<vector<int>> commands) {
	vector<int> answer;

	for (const auto& cmd : commands) {
		int i = cmd[0];
		int j = cmd[1];
		int k = cmd[2];

		vector<int> v(array.begin() + i - 1, array.begin() + j);
		sort(v.begin(), v.end());

		answer.push_back(v[k - 1]);
	}

	return answer;
}

int main() {
	int n, m;
	cin >> n >> m;

	vector<int> array(n);
	vector<vector<int>> commands(m, vector<int>(3));

	for (int i = 0; i < n; i++)
		cin >> array[i];

	for (int i = 0; i < m; i++)
		cin >> commands[i][0] >> commands[i][1] >> commands[i][2];

	for (int n : solution(array, commands))
		cout << n << ' ';
	cout << '\n';

	return 0;
}