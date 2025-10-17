#include <iostream>
#include <time.h>
using namespace std;

void quickSortR(int a[], int B, int E)
{
	long i = B, j = E;
	int temp, p;
	p = a[(B + E) / 2];
	do
	{
		while (a[i] < p) i++;
		while (a[j] > p) j--;
		if (i <= j)
		{
			temp = a[i];
			a[i] = a[j];
			a[j] = temp;
			i++;
			j--;
		}
	} while (i <= j);

	if (B < j)quickSortR(a, B, j);
	if (i < E)quickSortR(a, i, E);
}

void RandomArrGrades(int a[], const int size)
{
	for (size_t i = 0; i < size; i++)
	{
		a[i] = rand() % 11 + 1;
	}
}

void main() {
	srand(time(NULL));
	const long SIZE = 10;
	int ar[SIZE];
	int choise, j;
	int res = 0;
	RandomArrGrades(ar, SIZE);
	do
	{
		cout << "----------------------\n"
			<<"Menu:\n"
			<< "1 - Print grades;\n"
			<< "2 - Change grade;\n"
			<< "3 - Give diplom;\n"
			<< "4 - Sort grades;\n"
			<< "0 - Exit\n"
			<< "----------------------\n";
		cin >> choise;
		switch (choise)
		{
		case 1:
			for (int i = 0; i < SIZE; i++)
			{
				cout << ar[i] << "\t";
			}
			cout << "\n\n";
			break;
		case 2:
			cout << "Choose your grade from arr (0 - 9) -> ";
			cin >> j;
			cout << "Enter new grade -> ";
			cin >> ar[j];
			cout << "Grade changed!" << endl;
			break;
		case 3:
			for (size_t i = 0; i < SIZE; i++)
			{
				res += ar[i];
			}
			res /= 10;
			cout << "Can student have a diplom? " << endl;
			if (res>=10.7)
			{
				cout << "Yes" << endl;
			}
			else
			{
				cout << "No" << endl;
			}
			break;
		case 4:
			quickSortR(ar, 0, SIZE - 1);
		case 0:
			break;
		default:
			cout << "Incorrect choise!!!" << endl;
			break;
		}
	} while (choise != 0);

	
}

