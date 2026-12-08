// ============================================================================
//  05.05 — İki Kelimeyi Alfabetik Sıralama
// ----------------------------------------------------------------------------
//  Açıklama : İki kelimeyi büyük / küçük harf ayrımı yapmadan alfabetik sıraya koyar.
//  Konular  : string karşılaştırma (<, ==), isalpha, tolower
// ============================================================================

#include <iostream>
#include <string>       // string ve getline için
#include <cctype>       // isalpha, tolower, toupper için
using namespace std;

int main()
{
	string k1, k2;

	cout << "Lutfen birinci kelimeyi giriniz: ";
	getline(cin, k1);

	cout << "Lutfen ikinci kelimeyi giriniz: ";
	getline(cin, k2);

	// Karşılaştırma için kelimelerin sadece küçük harfli kopyaları hazırlanır.
	string temiz = "";
	string temiz2 = "";

	for (int i = 0; i < k1.length(); i++)
	{
		if (isalpha(k1[i]))
		{
			temiz += tolower(k1[i]);
		}
	}

	for (int i = 0; i < k2.length(); i++)
	{
		if (isalpha(k2[i]))
		{
			temiz2 += tolower(k2[i]);
		}
	}

	// Ekrana kelimelerin orijinal halleri yazdırılır.
	if (temiz < temiz2)
	{
		cout << k1 << " " << k2 << endl;
	}
	else if (temiz == temiz2)
	{
		cout << "Iki kelime aynidir. " << endl;
	}
	else
	{
		cout << k2 << " " << k1 << endl;
	}
}
