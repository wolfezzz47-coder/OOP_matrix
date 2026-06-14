#include "Matrix.h"
Matrix::Matrix()
{
	n = m = 2;
	mat = new int* [n];
	for (int i = 0; i < n; i++)
	{
		mat[i] = new int[m];
	}
}
Matrix::Matrix(int n, int m)
{
	this->n = n;
	this->m = m;
	mat = new int* [n];
	for (int i = 0; i < n; i++)
	{
		mat[i] = new int[m];
	}
}
Matrix::Matrix(const Matrix& matrix)
{
	this->n = matrix.n;
	this->m = matrix.m;
	mat = new int* [n];
	for (int i = 0; i < n; i++)
	{
		mat[i] = new int[m];
	}
	for (int i = 0; i < n; i++)
		for (int j = 0; j < m; j++)
			mat[i][j] = matrix.mat[i][j];
}
// ДЕСТРУКТОР
// Потрібен для звільнення динамічно виділеної пам'яті
// Коли об'єкт знищується, деструктор автоматично викликається
// і звільняє всю пам'ять, яку ми виділили через new[]
// Це запобігає витокам пам'яті (memory leaks)
Matrix::~Matrix()
{
	// Спочатку видаляємо кожен рядок
	for (int i = 0; i < n; i++)
		delete[] mat[i];
	// Потім видаляємо масив вказівників на рядки
	delete[] mat;
}
void Matrix::initRandom()
{
	for (int i = 0; i < n; i++)
		for (int j = 0; j < m; j++)
			mat[i][j] = rand() % 100;
}
void Matrix::print()
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			cout << mat[i][j] << "\t";
		}
		cout << "\n";
	}

}
Matrix& Matrix::operator = (const Matrix& b)
{
	if (this == &b)
		return *this;
	for (int i = 0; i < n; i++)
	{
		delete[] mat[i];
	}
	delete[] mat;
	n = b.n;
	m = b.m;
	mat = new int* [n];
	for (int i = 0; i < n; i++)
	{
		mat[i] = new int[m];
	}
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			mat[i][j] = b.mat[i][j];
		}
	}
	return *this;
}
Matrix Matrix::plus(const Matrix& b) const
{
	Matrix c(n, m);
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			c.mat[i][j] = mat[i][j] + b.mat[i][j];
		}
	}
	return Matrix(c);
}

//multi

Matrix Matrix::multi(const Matrix& b) const
{
	Matrix c(n, m);
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			c.mat[i][j] = mat[i][j] * b.mat[i][j];
		}
	}
	return Matrix(c);
}

// subtraction

Matrix Matrix::subtraction(const Matrix& b) const
{
	Matrix c(n, m);
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			c.mat[i][j] = mat[i][j] - b.mat[i][j];
		}
	}
	return Matrix(c);
}

ostream& operator << (ostream& os, const Matrix& matrix)
{
	for (int i = 0; i < matrix.n; i++)
	{
		for (int j = 0; j < matrix.m; j++)
		{
			os << matrix.mat[i][j] << "\t";
		}
		os << "\n";
	}
	return os;
}