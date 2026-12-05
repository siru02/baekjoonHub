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
* N = 2A + 4B + 6C 의 꼴이다
* A를 구성하는 방법은 3가지, B, C를 구성하는 방법은 각각 2가지 이다
* table[i] = table[i -2] *3 + table[i - 4] * 2 + table[i-6] * 2 + ...
*/

int table[33] = { 0 };

int main() {
	cin.tie(0);
	ios::sync_with_stdio(0);

	int N; cin >> N;
	table[2] = 3;
	table[4] = 11;

	for (int i = 6; i <= N; i += 2) {
		table[i] = table[i - 2] * 3; // 2칸으로 이루어진 경우를 뒤에 추가하는 경우
		for (int j = i - 4; j >= 0; j -= 2) {
			table[i] += table[j] * 2; // 4칸, 6칸 등 각 칸마다 특수 케이스가 2개씩 생기므로 각 특수케이스를 뒤에 추가하면 2개씩 경우가 생김
		}
		table[i] += 2; // table[i]를 전부 특수 케이스로 채우는 경우의 수
	}
	cout << table[N];
}