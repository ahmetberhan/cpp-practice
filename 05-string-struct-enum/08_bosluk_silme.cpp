// ============================================================================
//  05.08 — Metindeki Boşlukları Silme
// ----------------------------------------------------------------------------
//  Açıklama : Girilen metni boşluk karakterleri olmadan yeniden oluşturur.
//  Konular  : string, karakter ekleme (+=)
// ============================================================================

#include <iostream>
#include <string>       // string ve getline için
using namespace std;

int main()
{
	string metin;

	cout << "Bir metin giriniz: ";
	getline(cin, metin);

	string bosluksuzMetin = "";

	for (int i = 0; i < metin.length(); i++) {

		// Boşluk olmayan karakterler yeni metne eklenir.
		if (metin[i] != ' ') {
			bosluksuzMetin += metin[i];
		}
	}

	cout << "Bosluksuz hali: " << bosluksuzMetin << endl;
}
