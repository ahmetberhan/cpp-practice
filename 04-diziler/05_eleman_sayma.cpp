// ============================================================================
//  04.05 — Aranan Elemanın Dizide Kaç Kez Geçtiği
// ----------------------------------------------------------------------------
//  Açıklama : Kullanıcının aradığı sayının dizide kaç kez geçtiğini bulur.
//  Konular  : Diziler, doğrusal arama (linear search), sayaç
// ============================================================================

#include <iostream>
using namespace std;

int main()
{
	const int N = 5;

	int d[N];
	int aranan, sayac(0);

	cout << "Lutfen dizinin elemanlarini giriniz. " << endl;

	for (int i = 0; i < N; i++)
	{
		cin >> d[i];
	}

	cout << "Lutfen dizide aramak istediginiz elemani giriniz. " << endl;
	cin >> aranan;
	cout << endl;

	// Her eşleşmede sayaç bir artar.
	for (int i2 = 0; i2 < N; i2++)
	{
		if (aranan == d[i2])
		{
			sayac++;
		}
	}

	cout << "Aranan eleman dizide " << sayac << " kez gecmektedir." << endl;
}
