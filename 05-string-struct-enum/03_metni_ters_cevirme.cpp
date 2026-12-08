// ============================================================================
//  05.03 — Metni Ters Çevirme
// ----------------------------------------------------------------------------
//  Açıklama : Girilen metnin karakterlerini ters sıraya çevirir.
//  Konular  : string, length, karakter takası (swap)
// ============================================================================

#include <iostream>
#include <string>       // string ve getline için
using namespace std;

int main()
{
	string metin;

	cout << "Bir metin giriniz: ";
	getline(cin, metin);

	int N = metin.length();

	// Baştan ve sondan karşılıklı karakterler yer değiştirir.
	for (int i = 0; i < N / 2; i++)
	{
		char gecici = metin[i];

		metin[i] = metin[N - 1 - i];
		metin[N - 1 - i] = gecici;
	}

	cout << "Ters hali: " << metin << endl;
}
