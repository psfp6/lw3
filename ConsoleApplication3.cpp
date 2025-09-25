
#include <iostream>
#define _USE_MATH_DEFINES
#include <math.h>


using namespace std;

int main(void)
{
	setlocale(LC_CTYPE, "rus");

	double y, x, s, r, a = 0.1, b = 1.0, h = 0.1;
	int k, z = -1, n;

	cout << "задай n="; cin >> n;
	for (x = a; x <= b; x += h) {
		s = r = 1;                             //первый член суммы

		for (k = 1; k <= h; k++) {
			r = r * x / k;
			s = r * cos(M_PI * k / 4);
		}

		y = exp(x * cos(M_PI / 4)) * cos(x * sin(M_PI / 4));
		cout << "Результат="; cout << x << " " << y << " " << s << " " << fabs(y - s) << endl; //вывод строчки результата
	}

}
