#include <bits/stdc++.h>

using namespace std;

#define pii pair<int,int>

struct item {
	int weight;
	int value;
};

vector<item> items;

void comb(int start, int depth, int k) {
	if (depth == k) {
		for (int i = 0; i < k; i++)
			cout << items[i] << ' ';
		cout << endl;
		return;
	}

	for (int i = start; i <= items.size(); i++) {

	}
}

int main() {

	return 0;

}
