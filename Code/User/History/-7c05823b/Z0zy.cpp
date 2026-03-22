#include <iostream>
#include <queue>
#include <string>

using namespace std;

int main() {

    queue<string> names;

    int n;
    string cmd = "";
    cin >> n;

    while (n--) {
        cin >> cmd;
        if (cmd == "ENQUEUE") {
            string name;
            cin >> name;
            names.push_back(name);
        }
    }

    return 0;

}