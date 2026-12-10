#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<bool> visited;
vector<string> res;
int n;

bool dfs(const string& cur, int cnt, const vector<vector<string>>& tickets) {
	if (cnt == n)
		return true;

	for (int i = 0; i < n; i++) {
		if (!visited[i] && tickets[i][0] == cur) {
			visited[i] = true;
			res.push_back(tickets[i][1]);

			if (dfs(tickets[i][1], cnt + 1, tickets)) {
				return true;
			}

			res.pop_back();
			visited[i] = false;
		}
	}

	return false;
}

vector<string> solution(vector<vector<string>> tickets) {
	n = tickets.size();
	sort(tickets.begin(), tickets.end());

	visited.resize(n);

	string cur = "ICN";
	int cnt = 0;
	res.push_back(cur);

	dfs(cur, cnt, tickets);

	return res;
}

int main() {
	int n;
	cin >> n;

	vector<vector<string>> tickets(n, vector<string>(2));

	for (int i = 0; i < n; i++)
		cin >> tickets[i][0] >> tickets[i][1];

	for (string s : solution(tickets))
		cout << s << ' ';
	cout << '\n';

	return 0;
}