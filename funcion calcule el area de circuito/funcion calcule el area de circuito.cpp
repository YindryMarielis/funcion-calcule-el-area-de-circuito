
#include <iostream>
using namespace std;

double areacirculo(double radio) {
	const double PI = 3.1416;
	return PI * radio * radio;
}

int main() {
	double r;
	cout << "digite el radio:";
	cin >> r;

	cout << "el area del circuito es:" << areacirculo(r);

	return 0;
}



