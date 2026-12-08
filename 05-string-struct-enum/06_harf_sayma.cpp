// ============================================================================
//  05.06 — Metinde Harf Sayma
// ----------------------------------------------------------------------------
//  Açıklama : Aranan harfin metinde kaç kez geçtiğini büyük / küçük harf ayrımı
//             yapmadan bulur.
//  Konular  : string, char, tolower, sayaç
// ============================================================================

#include <iostream>
#include <string>       // string ve getline için
#include <cctype>       // isalpha, tolower, toupper için
using namespace std;

int main()
{
	string metin;

	cout << "Bir metin giriniz: ";
	getline(cin, metin);

	char aranan;

	cout << "Lutfen metinde aramak istediginiz harfi giriniz. ";
	cin >> aranan;

	int sayac(0);

	for (int i = 0; i < metin.length(); i++)
	{
		// İki taraf da küçük harfe çevrilerek karşılaştırılır.
		if (tolower(metin[i]) == tolower(aranan))
		{
			sayac++;
		}
	}

	cout << "Metindeki adedi: " << sayac << endl;
}
