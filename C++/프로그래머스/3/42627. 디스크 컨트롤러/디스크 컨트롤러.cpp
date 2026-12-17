#include <iostream>
#include <string>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

struct Job {
	int req;
	int dur;
	int idx;
};

struct CompareDur {
	bool operator()(const Job& a, const Job& b) const {
		if (a.dur != b.dur)
			return a.dur > b.dur;
		if (a.req != b.req)
			return a.req > b.req;
		return a.idx > b.idx;
	}
};

bool compare(const Job& a, const Job& b) {
	if (a.req != b.req)
		return a.req < b.req;
	if (a.dur != b.dur)
		return a.dur < b.dur;

	return a.idx < b.idx;
}

int solution(vector<vector<int>> jobs) {
	int n = jobs.size();
	vector<Job> v(n);

	for (int i = 0; i < n;i++) {
		v[i].req = jobs[i][0];
		v[i].dur = jobs[i][1];
		v[i].idx = i;
	}

	sort(v.begin(), v.end(), compare);

	priority_queue<Job, vector<Job>, CompareDur>pq;

	long long sum = 0;
	int t = 0, k = 0, done = 0;

	while (done < n) {
		while (k < n && v[k].req <= t) {
			pq.push(v[k]);
			k++;
		}

		if (pq.empty()) {
			t = v[k].req;
			continue;
		}

		Job cur = pq.top();
		pq.pop();

		t += cur.dur;
		sum += (t - cur.req);
		done++;
	}
	return (int)(sum / n);
}


int main() {
	int n;
	cin >> n;
	vector<vector<int>> jobs(n, vector<int>(2));

	for (int i = 0; i < n;i++)
		cin >> jobs[i][0] >> jobs[i][1];

	cout << solution(jobs) << '\n';

	return 0;
}