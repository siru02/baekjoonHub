#include <iostream>
#include <utility>

using namespace std;

/*
* 3xN 크기의 벽을 2x1, 1x2 크기의 타일로 채우는 경우의 수를 구하기
*/

/* 알고리즘
* table : 3*N 크기의 벽을 채우는 경우의 수 저장
* 초기값 : table[0]=0, table[1]=0, table[2]=3, table[3]=0, table[4]=11
* 알고리즘 : 2의 배수가 되는 지점마다 그릴 수 있는 개수를 구한다
* N = 2A + 4B의 꼴로 구성된다
* A를 구성하는 방법은 3가지, B를 구성하는 방법은 2가지
* table[i] = table[i - 2] * 3 + table[i-4] * 2;
*/

int table[33] = { 0 };

int main() {
	cin.tie(0);
	ios::sync_with_stdio(0);

	int N; cin >> N;
	table[2] = 3;
	table[4] = 11;

	for (int i = 6; i <= N; i += 2) {
		table[i] = table[i - 2] * 4 - table[i - 4];
	}
	cout << table[N];
}