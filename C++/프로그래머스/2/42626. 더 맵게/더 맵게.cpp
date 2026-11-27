#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int solution(vector<int> scoville, int K) {
    priority_queue<int, vector<int>, greater<int>> pq(scoville.begin(), scoville.end());
    int answer = 0;

    while (!pq.empty() && pq.top() < K) {
        if (pq.size() < 2) {
            return -1;
        }

        int first = pq.top();
        pq.pop();

        int second = pq.top();
        pq.pop();

        int mixedValue = first + second * 2;
        pq.push(mixedValue);
        answer++;
    }

    return answer;
}

int main() {
    int n, K;
    cin >> n >> K;

    vector<int> scoville(n);
    for (int i = 0; i < n; i++) {
        cin >> scoville[i];
    }

    cout << solution(scoville, K) << '\n';
    return 0;
}