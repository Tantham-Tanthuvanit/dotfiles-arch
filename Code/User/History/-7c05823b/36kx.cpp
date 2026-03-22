#include <iostream>
#include <queue>
#include <string>

#define ULTRA 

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
            names.push(name);
            continue;
        }

        if (cmd == "DEQUEUE") {
            cout << names.front() << endl;
            names.pop();
            continue;
        }

        if (cmd == "FRONT") {
            cout << names.front() << endl;
        }
    }

    return 0;

}