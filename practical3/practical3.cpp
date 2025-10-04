#include <iostream>
using namespace std;

int main()
{
	//Завдання для самостійної роботи 1
	//1
	int l, h;
	cout << "Enter the height.\n";
	cin >> h;
	cout << "Enter the length.\n";
	cin >> l;
	for (int i = 0; i < h; i++)
	{
		for (int j = 0; j < l; j++)
		{
			cout << "#";
		}
		cout << endl;
	}
	cout << "\n";

	//2
	cout << "Enter the height.\n";
	cin >> h;
	cout << "Enter the length.\n";
	cin >> l;

	for (int i = 0; i < h; i++) {
		for (int j = 0; j < l; j++) {
			if (i == 0 || i == h - 1 || j == 0 || j == l - 1) {
				cout << "#";
			}
			else {
				cout << " ";
			}
		}
		cout << endl;
	}
}