// ============================================================================
//  05.09 — En Pahalı Kitap
// ----------------------------------------------------------------------------
//  Açıklama : Kitap bilgilerini struct dizisinde tutar, listeler ve en pahalı kitabı
//             bulur.
//  Konular  : struct, struct dizisi, en büyük değer arama
// ============================================================================

#include <iostream>
#include <string>       // string ve getline için
using namespace std;

struct Kitap
{
	string ad;
	string yazar;
	int sayfa;
	double fiyat;
};

int main()
{
	const int N = 5;

	Kitap s[N] =
	{
		{"Suc ve Ceza", "Fyodor Dostoyevski", 687, 145.50},
		{"1984", "George Orwell", 352, 95.00},
		{"Simyaci", "Paulo Coelho", 184, 82.75},
		{"Kucuk Prens", "Antoine de Saint-Exupery", 112, 60.00},
		{"Sefiller", "Victor Hugo", 1724, 210.00}
	};

	cout << "--- Kitap Listesi ---" << endl;

	for (int i = 0; i < N; i++)
	{
		cout << s[i].ad << " - " << s[i].yazar << " - " << s[i].sayfa << " sayfa - " << s[i].fiyat << " TL" << endl;
	}
	cout << endl;

	// İlk kitap en pahalı kabul edilir, diğerleri onunla karşılaştırılır.
	Kitap enPahali = s[0];

	for (int i = 1; i < N; i++)
	{
		if (s[i].fiyat > enPahali.fiyat)
		{
			enPahali = s[i];
		}
	}

	cout << "En pahali kitap: " << enPahali.ad << " - " << enPahali.yazar << " (" << enPahali.fiyat << " TL)" << endl;
}
