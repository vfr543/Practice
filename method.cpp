#include<iostream>
using namespace std;
int main() {
	setlocale(LC_ALL, "Russian");
	int a[10];
	cout << "Введите 10 чисел" << endl;
	for (int i = 0; i < 10; i++) {
		cin >> a[i];
	}
	int max = a[0];
	for (int i = 0; i < 10; i++) {
		if (max < a[i]) {
			max = a[i];
		}
	}
	cout << "Максимальное из 10 чисел: " << max << endl;
	return 0;
}
