#include<iostream>
#include<vector>
using namespace std;
int main() {
	setlocale(LC_ALL, "Russian");
	cout << "Введите кол-во чисел" << endl;
	int n;
	cin >> n;
	vector<int> a(n);
	cout << "Введите числа" << endl;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int min = a[0];
	for (int i = 0; i < n; i++) {
		if (min > a[i]) {
			min = a[i];
		}
	}
	cout << "Максимальное число: " << min << endl;
	return 0;
}
