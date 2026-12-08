// ============================================================================
//  05.01 — Sesli ve Sessiz Harf Sayısı
// ----------------------------------------------------------------------------
//  Açıklama : Girilen metindeki sesli ve sessiz harfleri sayar. Harf olmayan
//             karakterler atlanır.
//  Not      : İngiliz alfabesine göre çalışır (Türkçe karakter kullanılmamalı).
//  Konular  : string, getline, isalpha, tolower
// ============================================================================

#include <iostream>
#include <string>       // string ve getline için
#include <cctype>       // isalpha, tolower, toupper için
using namespace std;

int main()
{
	string kelime;

	cout << "Bir kelime veya cumle giriniz: ";
	getline(cin, kelime);

	int sesliSayi(0), sessizSayi(0);

	for (int i = 0; i < kelime.length(); i++) {

		if (isalpha(kelime[i])) {

			// Büyük / küçük harf ayrımı olmaması için küçük harfe çevrilir.
			char h = tolower(kelime[i]);

			if (h == 'a' || h == 'e' || h == 'i' || h == 'o' || h == 'u') {
				sesliSayi++;
			}
			else {
				sessizSayi++;
			}
		}
	}

	cout << "Sesli harf sayisi: " << sesliSayi << " Sessiz harf sayisi: " << sessizSayi << endl;
}
