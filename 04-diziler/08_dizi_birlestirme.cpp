// ============================================================================
//  04.08 — İki Diziyi Birleştirme
// ----------------------------------------------------------------------------
//  Açıklama : İki diziyi sırayla üçüncü bir diziye kopyalayarak birleştirir.
//  Konular  : Diziler, indis kaydırma
// ============================================================================

#include <iostream>
using namespace std;

int main()
{
	const int N1(2), N2(3);

	int d[N1], s[N2];

	cout << "Birinci dizinin elemanlarini giriniz (" << N1 << " adet): ";

	for (int i = 0; i < N1; i++)
	{
		cin >> d[i];
	}

	cout << endl;
	cout << "Ikinci dizinin elemanlarini giriniz (" << N2 << " adet): ";

	for (int i = 0; i < N2; i++)
	{
		cin >> s[i];
	}

	int k[N1 + N2];

	for (int i = 0; i < N1; i++)
	{
		k[i] = d[i];
	}

	// İkinci dizi, birincinin bittiği yerden (N1) itibaren yazılır.
	for (int i = 0; i < N2; i++)
	{
		k[i + N1] = s[i];
	}

	cout << "Birlestirilmis dizi: ";

	for (int i = 0; i < N1 + N2; i++)
	{
		cout << k[i] << " ";
	}
	cout << endl;
}
