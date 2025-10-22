#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
	cout << "-------------------------------------" << endl;
	cout << "-------------------------------------" << endl;
	cout << "Nama = RAHMAT ROMDHANI" << endl;
	cout << "NIM = 25.11.6588" << endl;
	cout << "Kelas = 25 Informatics 06" << endl;
	cout << "-------------------------------------" << endl;
	cout << "-------------------------------------" << endl;
	cout << "BMI Calculator" << endl;
	cout << "--------------" << endl;
	cout << "Weight:   kg\b\b\b\b\b";
	double weight;
	cin >> weight;
	cout << "Height:     m\b\b\b\b\b\b";
	double height;
	cin >> height;
	double bmi = weight / pow(height, 2);
	cout << fixed << setprecision(2);
	cout << "Your BMI is \"" << bmi << "\"" << endl;

	if (bmi < 18.5)
	{
		cout << "Category: Underweight" << endl;
	}
	else if (bmi >= 18.5 && bmi < 23.0)
	{
		cout << "Category: Normal" << endl;
	}
	else if (bmi >= 23.0 && bmi < 25.0)
	{
		cout << "Category: Overweight" << endl;
	}
	else 
	{
		cout << "Category: Obesity" << endl;
	}
	system("pause");
}