// ============================================================================
//  05.07 — Ad Soyad Düzenleme
// ----------------------------------------------------------------------------
//  Açıklama : Her kelimenin ilk harfini büyük, diğer harflerini küçük yapar.
//  Örnek    : "aHMET yILMAZ"  ->  "Ahmet Yilmaz"
//  Konular  : string, toupper, tolower, bool bayrak
// ============================================================================

#include <iostream>
#include <string>       // string ve getline için
#include <cctype>       // isalpha, tolower, toupper için
using namespace std;

int main()
{
	string adSoyad;

	cout << "Adinizi ve soyadinizi giriniz: ";
	getline(cin, adSoyad);

	int kelimeSayac(0);
	bool kelimeIcindeMi = false;

	for (int i = 0; i < adSoyad.length(); i++)
	{
		if (adSoyad[i] != ' ')
		{
			if (kelimeIcindeMi == false)
			{
				// Kelimenin ilk harfi
				kelimeIcindeMi = true;
				adSoyad[i] = toupper(adSoyad[i]);
			}
			else
			{
				// Kelimenin devamı
				kelimeIcindeMi = true;
				adSoyad[i] = tolower(adSoyad[i]);
			}
		}
		else
		{
			kelimeIcindeMi = false;
		}
	}

	cout << "Duzenlenmis hali: " << adSoyad << endl;
}
