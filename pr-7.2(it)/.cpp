#include <iostream> 
#include <iomanip> 
#include <time.h> 
using namespace std;
void Create(int** a, const int n, const int Low, const int High);
void Print(int** a, const int n);
bool SearchMinEven(int** a, const int n, int& minEven);
int main()
{
	srand((unsigned)time(NULL));
	int Low = -8;
	int High = 42;
	int n;
	cout << "n = "; cin >> n;
	int** a = new int* [n];
	for (int i = 0; i < n; i++)
		a[i] = new int[n];
	Create(a, n, Low, High);
	Print(a, n);
	int minEven;
	if (SearchMinEven(a, n, minEven))
		cout << "min element = " << minEven << endl;
    for (int i = 0; i < n; i++)
        delete[] a[i];
    delete[] a;

    return 0;
}

void Create(int** a, const int n, const int Low, const int High)
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            a[i][j] = Low + rand() % (High - Low + 1);
}


void Print(int** a, const int n)
{
    cout << endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            cout << setw(4) << a[i][j];
        cout << endl;
    }
    cout << endl;
}

bool SearchMinEven(int** a, const int n, int& minEven)
{
    if (n <= 0)
    {
        return false;
    }

    int j0 = n - 1;
    minEven = a[0][j0];

    for (int i = 1; i < n; i++)
    {
        int j = n - 1 - i; 

        if (a[i][j] < minEven)
        {
            minEven = a[i][j];
        }
    }

    return true;
}
