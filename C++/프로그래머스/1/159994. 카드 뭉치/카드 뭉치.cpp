#include <iostream>
#include <string>
#include <vector>

using namespace std;

string solution(vector<string> cards1, vector<string> cards2, vector<string> goal) {
	int i = 0, j = 0;
	int n = cards1.size(), m = cards2.size();

	for (const string& cur : goal)
		if (i < n && cards1[i] == cur)
			i++;
		else if (j < m && cards2[j] == cur)
			j++;
		else
			return "No";

	return "Yes";
}

int main() {
	int n, m;
	cin >> n >> m;

	vector<string> cards1(n);
	vector<string> cards2(m);
	vector<string> goal(n + m);

	for (int i = 0; i < n;i++)
		cin >> cards1[i];

	for (int i = 0; i < m;i++)
		cin >> cards2[i];

	for (int i = 0; i < n + m;i++)
		cin >> goal[i];

	cout << solution(cards1, cards2, goal) << '\n';

	return 0;
}