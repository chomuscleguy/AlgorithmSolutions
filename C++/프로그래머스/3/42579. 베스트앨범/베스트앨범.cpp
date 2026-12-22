#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <algorithm>

using namespace std;

vector<int> solution(vector<string> genres, vector<int> plays) {
	map<string, int> m1;
	map<string, vector<int>> m2;
	int n = genres.size();

	for (int i = 0; i < n; i++) {
		m1[genres[i]] += plays[i];
		m2[genres[i]].push_back(i);
	}

	vector<pair<string, int>> genre_order(m1.begin(), m1.end());

	sort(genre_order.begin(), genre_order.end(), [](const auto& a, const auto& b) {
		return a.second > b.second;
		});

	vector<int> answer;

	for (const auto& [genre, total_plays] : genre_order) {
		auto& songs = m2[genre];

		sort(songs.begin(), songs.end(), [&](int idx_a, int idx_b) {
			if (plays[idx_a] != plays[idx_b]) {
				return plays[idx_a] > plays[idx_b];
			}
			return idx_a < idx_b;
			});

		int limit = min<int>(2, songs.size());

		for (int i = 0; i < limit; i++) {
			answer.push_back(songs[i]);
		}
	}

	return answer;
}

int main() {
	int n;
	cin >> n;

	vector<string> genres(n);
	vector<int> plays(n);

	for (int i = 0; i < n; i++)
		cin >> genres[i];

	for (int i = 0; i < n; i++)
		cin >> plays[i];

	for (const auto& a : solution(genres, plays))
		cout << a << ' ';
	cout << '\n';

	return 0;
}