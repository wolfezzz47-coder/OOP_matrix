#pragma once
#include<iostream>
using namespace std;

class Matrix
{
private:
	int** mat;
	int n;
	int m;
public:
	Matrix();
	Matrix(int, int);
	Matrix(const Matrix&);

	// Деструктор
	~Matrix();// Деструктор - звільняє пам'ять

	void initRandom();
	void print();

	Matrix& operator = (const Matrix&);
	Matrix plus(const Matrix&) const;
	Matrix multi(const Matrix&) const;
	Matrix subtraction(const Matrix&) const;
	// friend - Matrix with cout
	friend ostream& operator << (ostream&, const Matrix&);
};
