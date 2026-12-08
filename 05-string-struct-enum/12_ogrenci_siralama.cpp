// ============================================================================
//  05.12 — Öğrencileri Ortalamaya Göre Sıralama
// ----------------------------------------------------------------------------
//  Açıklama : Öğrencileri not ortalamasına göre küçükten büyüğe sıralar.
//  Konular  : struct dizisi, kabarcık sıralaması (bubble sort)
// ============================================================================

#include <iostream>
#include <string>       // string ve getline için
using namespace std;

struct Ogrenci {
	string isim;
	int numara;
	double ortalama;
};

int main()
{
	const int N = 4;

	Ogrenci sinif[N] = {
		{"Ali Yilmaz",   101, 72.5},
		{"Ayse Kaya",    102, 91.0},
		{"Mehmet Demir", 103, 58.0},
		{"Zeynep Celik", 104, 84.5}
	};

	// Karşılaştırma ortalamaya göre yapılır, takasta öğrencinin tamamı taşınır.
	for (int tur = 0; tur < N - 1; tur++)
	{
		for (int i = 0; i < N - 1 - tur; i++)
		{
			if (sinif[i].ortalama > sinif[i + 1].ortalama)
			{
				Ogrenci gecici = sinif[i];
				sinif[i] = sinif[i + 1];
				sinif[i + 1] = gecici;
			}
		}
	}

	cout << "--- Ortalamaya Gore Siralama ---" << endl;

	for (int i = 0; i < N; i++)
	{
		cout << sinif[i].isim << " - " << sinif[i].numara << " - Ort: " << sinif[i].ortalama << endl;
	}
}
