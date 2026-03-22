#include <iostream>
#include <queue>
#include <string>

using namespace std;

#define ULTRA ios_base::sync_with_stdio(false);cin.tie(NULL); 

int main() {

    ULTRA

    queue<string> names;

    int n;
    string cmd = "";
    cin >> n;

    while (n--) {
        cin >> cmd;
        if (cmd == "ENQUEUE") {
            string name;
            cin >> name;
            names.push(name);
            continue;
        }

        if (cmd == "DEQUEUE") {
            if (names.empty()) {
                cout << "empty" << endl;
                continue;
            }
            cout << names.front() << endl;
            names.pop();
            continue;
        }

        if (cmd == "FRONT") {
            if (names.empty()) {
                cout << "empty" << endl;
                continue;
            }
            cout << names.front() << endl;
        }
    }

    return 0;

}