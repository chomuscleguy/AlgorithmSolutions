#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int solution(vector<vector<int>> triangle) {
	int n = triangle.size();
	vector<vector<int>> dp(n);

	dp[0].push_back(triangle[0][0]);

	for (int i = 1; i < n; i++) {
		dp[i].resize(i + 1);
		for (int j = 0; j <= i; j++) {
			if (j == 0)
				dp[i][j] = dp[i - 1][0] + triangle[i][j];
			else if (j == i)
				dp[i][j] = dp[i - 1][j - 1] + triangle[i][j];
			else
				dp[i][j] = max(dp[i - 1][j - 1], dp[i - 1][j]) + triangle[i][j];
		}
	}

	return *max_element(dp[n - 1].begin(), dp[n - 1].end());
}

int main() {
	int n;
	cin >> n;

	vector<vector<int> > triangle(n);

	for (int i = 0; i < n; i++) {
		triangle[i].resize(i + 1);
		for (int j = 0; j <= i; j++)
			cin >> triangle[i][j];
	}

	cout << solution(triangle) << '\n';

	return 0;
}