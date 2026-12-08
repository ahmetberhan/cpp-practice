// ============================================================================
//  04.07 — İkili Arama (Binary Search)
// ----------------------------------------------------------------------------
//  Açıklama : Sıralı bir dizide arama aralığını her adımda yarıya indirerek sayının
//             indisini bulur.
//  Not      : İkili arama yalnızca sıralı dizilerde doğru çalışır.
//  Konular  : Diziler, while döngüsü, break
// ============================================================================

#include <iostream>
using namespace std;

int main()
{
	const int N = 5;

	int d[N] = { 12, 25, 36, 84, 95 };
	int aranan(84);

	cout << "Dizi: ";

	for (int i = 0; i < N; i++)
	{
		cout << d[i] << " ";
	}
	cout << endl;
	cout << "Aranan sayi: " << aranan << endl;

	int sol(0), sag(N - 1);
	int bulunanIndis(-1);       // -1: henüz bulunamadı

	while (sol <= sag)
	{
		int orta = sol + (sag - sol) / 2;

		if (d[orta] == aranan)
		{
			bulunanIndis = orta;
			break;
		}
		else if (d[orta] < aranan)
		{
			sol = orta + 1;     // Aranan sağ yarıda
		}
		else
		{
			sag = orta - 1;     // Aranan sol yarıda
		}
	}

	cout << "Aranan sayi " << bulunanIndis << " indistedir." << endl;
}
