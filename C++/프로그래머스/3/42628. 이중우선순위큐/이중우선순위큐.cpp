#include <iostream>
#include <string>
#include <vector>
#include <set>

using namespace std;

vector<int> solution(vector<string> operations) {
	multiset<int> ms;

	for (const string& s : operations) {
		if (s[0] == 'I')
			ms.insert(stoi(s.substr(2)));
		else if (!ms.empty())
			if (s == "D 1")
				ms.erase(prev(ms.end()));
			else if (s == "D -1")
				ms.erase(ms.begin());
	}

	if (ms.empty())
		return { 0,0 };

	return { *ms.rbegin(),*ms.begin() };
}

int main() {
	int n;
	cin >> n;
	cin.ignore();

	vector<string> operations(n);

	for (int i = 0; i < n; ++i)
		getline(cin, operations[i]);

	for (const auto& a : solution(operations))
		cout << a << ' ';
	cout << '\n';

	return 0;
}