// ============================================================================
//  05.04 — Palindrom Kontrolü
// ----------------------------------------------------------------------------
//  Açıklama : Girilen metnin tersten okunuşunun aynı olup olmadığını kontrol eder.
//  Örnek    : "kayak"  ->  Palindrom
//  Konular  : string, isalpha, tolower, bool bayrak
// ============================================================================

#include <iostream>
#include <string>       // string ve getline için
#include <cctype>       // isalpha, tolower, toupper için
using namespace std;

int main()
{
	string p;

	cout << "Bir kelime giriniz: ";
	getline(cin, p);

	string temiz = "";

	// Yalnızca harfler, küçük harfe çevrilerek alınır.
	for (int i = 0; i < p.length(); i++)
	{
		if (isalpha(p[i]))
		{
			temiz += tolower(p[i]);
		}
	}

	bool palindrom = true;
	int N = temiz.length();      // Temizlenmiş metnin uzunluğu

	for (int i = 0; i < N / 2; i++)
	{
		if (temiz[i] != temiz[N - 1 - i])
		{
			palindrom = false;
			break;              // Fark bulundu, devam etmeye gerek yok
		}
	}

	cout << (palindrom ? "Palindrom" : "Degil") << endl;
}
