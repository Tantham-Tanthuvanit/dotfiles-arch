#include <bits/stdc++.h>

using namespace std;

#define pii pair<int,int>

vector<pii> items;

void generateBinaryCode(int k) {
	if (k == items.size()) {
		for (int i = 0; i < items.size(); i++)
			cout << items[i];
	}
}

int main() {

	return 0;

}
