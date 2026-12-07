#include <iostream>
#include <string>
#include <vector>
#include <queue>

using namespace std;

int solution(int n, vector<vector<int>> computers) {
	int answer = 0;

    vector<bool> visited(n, false);

    for (int i = 0; i < n; i++) {
        if (visited[i])
            continue;

        answer++;
        queue<int> q;
        q.push(i);
        visited[i] = true;

        while (!q.empty()) {
            int cur = q.front();
            q.pop();

            for (int next = 0; next < n; next++) {
                if (computers[cur][next] == 1 && !visited[next]) {
                    visited[next] = true;
                    q.push(next);
                }
            }
        }
    }

    return answer;
}

int main() {
	int n;
	cin >> n;

	vector<vector<int> > computers(n, vector<int>(n));

	for (int i = 0; i < n; i++)
		for (int j = 0; j < n; j++)
			cin >> computers[i][j];

	cout << solution(n, computers) << '\n';

	return 0;
}