#include <string>
#include <iostream>
#include <algorithm>
#include <utility>

using namespace std;

/*
* 상자가 일렬로 늘어서 있음
* 상자마다 크기 정해짐
* 앞의 상자가 뒤보다 작으면 앞에 있는 상자를 뒤의 상자에 넣음
* (1 5 2 3 7)에서 1 5 7 이 있으면 크기가 1인 상자를 5에 넣고, 5를 다시 7에 넣음
* 상자의 크기가 주어질 떄, 한 번에 넣을 수 있는 최대 상자 개수 출력
*/

/*
알고리즘
1. table설정 : idx번호를 마지막 원소로 하는 가장 긴 증가 부분수열
2. 초기값 : 1(자기자신만 있는 수열)
3. 갱신 알고리즘 :
* 현재 원소 arr[i] 보다 작은 원소 arr[j]를 찾는다(j < i)
* table[j] + 1 > table[i - 1] 이라면 table[i] = table[j] + 1;
*/

//1 4 5 2 3 4
/*
* -> 1부터 시작하는 경우 안됨
* -> 5부터 시작 안됨
*/

int box[1002] = { 0 };
int dp[1002] = { 1 }; // dp
int maxVal = 0;

int main() 
{
	cin.tie(0);
	ios::sync_with_stdio(0);

	int n; cin >> n;
	for (int i = 0; i < n; ++i) {
		cin >> box[i];
		dp[i] = 1;
	}

	// 전체 box를 1차로 순회
	for (int idx = 1; idx < n; ++idx) {
		// idx번호를 뒤에 추가할 수 있는 box가 있는지 순회하며 찾음
		for (int j = idx -1; j >= 0; --j) {
			// box[idx]를 box[j]뒤에 추가 가능하면
			if (box[j] < box[idx]) {
				dp[idx] = std::max(dp[j] + 1, dp[idx]);
			}
		}
		maxVal = std::max(dp[idx], maxVal);
	}
	cout << maxVal;
}