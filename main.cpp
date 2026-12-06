//Лабораторная работа 8.1. Вариант 19.
//Изменение из второй папки
//Вычисление площади и периметра эллипса
//Изменение из первой папки
//Выполнил Огнев Д.А., группа ПИ-62. 
#include <iostream>
#include <math.h>
#include <locale.h>
using namespace std;

const double PI = 4.0 * atan(1.0);

//Площадь эллипса
double ellipseArea(double a, double b)
{
	return PI * a * b;
}

//Периметр эллипса
double ellipsePerimeter(double a, double b)
{
	return PI * (3 * (a + b) - sqrt((3 * a + b) * (a + 3 * b)));
}

//Главная функция: меню
int main()
{
	double a, b;
	int n;
	do
	{
		cout << "\nExperiment A. Numbers of options:\n";
		cout << "0. Exit\n";
		cout << "1. ellipse area\n";
		cout << "2. ellipse perimeter\n";
		cout << "choose option: ";
		cin >> n;

		switch (n)
		{
		case 0:
			cout << "Exit\n";
			break;

		case 1:
			cout << "Enter ellipse semi-axis a in cm: ";
			do
			{
				cin >> a;
				if (a < 0) cout << "Semi-axis can't be less than zero. Repeat input: ";
			} while (a < 0);

			cout << "Enter ellipse semi-axis b in cm: ";
			do
			{
				cin >> b;
				if (b < 0) cout << "Semi-axis can't be less than zero. Repeat input: ";
			} while (b < 0);

			cout << "Ellipse area = " << ellipseArea(a, b) << " cm^2\n";

			break;

		case 2:
			cout << "Enter ellipse semi-axis a in cm: ";
			do
			{
				cin >> a;
				if (a < 0) cout << "Semi-axis can't be less than zero. Repeat input: ";
			} while (a < 0);

			cout << "Enter ellipse semi-axis b in cm: ";
			do
			{
				cin >> b;
				if (b < 0) cout << "Semi-axis can't be less than zero. Repeat input: ";
			} while (b < 0);

			cout << "Ellipse perimeter = " << ellipsePerimeter(a, b) << " cm\n";

			break;

		default:
			cout << "There is no such option\n";
			break;
		}
	} while (n != 0);
	return 0;
}