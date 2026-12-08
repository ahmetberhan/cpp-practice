// ============================================================================
//  05.02 — Cümledeki Kelime Sayısı
// ----------------------------------------------------------------------------
//  Açıklama : Girilen cümledeki kelimeleri sayar. Art arda gelen boşluklar sonucu
//             bozmaz.
//  Konular  : string, getline, bool bayrak
// ============================================================================

#include <iostream>
#include <string>       // string ve getline için
using namespace std;

int main()
{
	string s;

	cout << "Bir cumle giriniz: ";
	getline(cin, s);

	int kelimeSayac(0);
	bool kelimeIcindeMi = false;

	for (int i = 0; i < s.length(); i++)
	{
		if (s[i] != ' ')
		{
			// Boşluktan harfe geçiş, yeni bir kelimenin başlangıcıdır.
			if (kelimeIcindeMi == false)
			{
				kelimeIcindeMi = true;
				kelimeSayac++;
			}
		}
		else
		{
			kelimeIcindeMi = false;
		}
	}

	cout << "Cumledeki kelime sayisi: " << kelimeSayac << endl;
}
