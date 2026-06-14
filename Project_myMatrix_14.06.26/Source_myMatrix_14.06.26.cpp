#include<iostream>
#include<Windows.h>
#include<ctime>
using namespace std;

#include "matrix.h"

int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	srand(time(0));

	cout << "===== OOP matrix(Робота із матрицями) =====\n";

	Matrix a;
	a.initRandom();
	cout << "===== Matrix A =====\n";
	a.print();

	Matrix b(3, 3);
	b.initRandom();
	cout << "===== Matrix B =====\n";
	b.print();

	Matrix c = b;
	cout << "===== Matrix C =====\n";
	c.print();

	Matrix d = c.plus(b);
	cout << "=== Matrix D = B + C ===\n";
	//d.print();
	cout << d;

	Matrix e = c.multi(b);
	cout << "=== Matrix E = B * C ===\n";
	cout << e;

	Matrix i = c.subtraction(b);
	cout << "=== Matrix I = B - C ===\n";
	cout << i;

	return 0;
}