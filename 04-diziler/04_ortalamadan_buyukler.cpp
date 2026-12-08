// ============================================================================
//  04.04 — Ortalamadan Büyük Elemanlar
// ----------------------------------------------------------------------------
//  Açıklama : Dizinin ortalamasını hesaplar ve ortalamadan büyük elemanları yazdırır.
//  Konular  : Diziler, ortalama hesabı, döngü içinde if
// ============================================================================

#include <iostream>
using namespace std;

int main()
{
	const int N = 5;

	int d[N];
	int toplam(0);

	cout << "Lutfen " << N << " adet sayi giriniz: ";

	for (int i = 0; i < N; i++)
	{
		cin >> d[i];
		toplam += d[i];
	}

	double ort = (double)toplam / N;

	cout << "Ortalama: " << ort << endl;

	cout << "Ortalamadan buyuk elemanlar: ";

	// Ortalama bulunduktan sonra dizi ikinci kez gezilir.
	for (int i2 = 0; i2 < N; i2++)
	{
		if (d[i2] > ort)
		{
			cout << d[i2] << " ";
		}
	}
	cout << endl;
}
