#include "input.cpp"
using namespace std;

int main() {
	// text based escape room
	bool escaped = false;
	char message[] = "placeholder message";
	string choice;
	cout << "placeholder story message" << endl;
	while (!escaped) {
		cout << message << endl;
		cout << "What do you do?"; cin >> choice;
		vector<token> in = tokenize(choice);
		while (in[0] == ERROR) {
			cerr << "Error: Invalid input";
			cout << "What do you do?"; cin >> choice;
		}
	}
	return 0;
}