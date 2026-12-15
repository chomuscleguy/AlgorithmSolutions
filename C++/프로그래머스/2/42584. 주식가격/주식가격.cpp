#include <iostream>
#include <string>
#include <vector>
#include <stack>

using namespace std;

vector<int> solution(vector<int> prices) {
	int n = prices.size();

	vector<int> answer(n, 0);
	stack<int> st;

	for (int i = 0; i < n; i++) {
		while (!st.empty() && prices[i] < prices[st.top()]) {
			int idx = st.top();
			st.pop();
			answer[idx] = i - idx;
		}
		st.push(i);
	}

	int lastIdx = n - 1;
	while (!st.empty()) {
		int idx = st.top();
		st.pop();
		answer[idx] = lastIdx - idx;
	}

	return answer;
}

int main() {
	int N;
	cin >> N;

	vector<int> prices(N);

	for (int i = 0; i < N;i++)
		cin >> prices[i];

	for (int n : solution(prices))
		cout << n << ' ';
	cout << '\n';

	return 0;
}