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
	int max = a[0];
	for (int i = 0; i < n; i++) {
		if (max < a[i]) {
			max = a[i];
		}
	}
	cout << "Максимальное число: " << max << endl;
	return 0;
}
