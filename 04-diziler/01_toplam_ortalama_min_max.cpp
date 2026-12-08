// ============================================================================
//  04.01 — Dizide Toplam, Ortalama, En Büyük ve En Küçük
// ----------------------------------------------------------------------------
//  Açıklama : 10 elemanlı bir dizinin toplamını, ortalamasını, en büyük ve en küçük
//             elemanını bulur.
//  Konular  : Diziler, for döngüsü, toplayıcı değişken, tür dönüşümü
// ============================================================================

#include <iostream>
using namespace std;

int main()
{
	const int N = 10;
	int d[N];

	int toplam(0);

	cout << "Lutfen " << N << " adet sayi giriniz: ";

	// Elemanlar okunurken aynı anda toplama da eklenir.
	for (int i = 0; i < N; i++)
	{
		cin >> d[i];
		toplam += d[i];
	}

	// (double) dönüşümü olmasaydı tam sayı bölmesi yapılırdı.
	double ort = (double)toplam / N;

	// İlk eleman başlangıç değeri olarak alınır.
	int enBuyuk(d[0]), enKucuk(d[0]);

	for (int i = 0; i < N; i++)
	{
		if (d[i] > enBuyuk)
		{
			enBuyuk = d[i];
		}
		if (d[i] < enKucuk)
		{
			enKucuk = d[i];
		}
	}

	cout << "Toplam : " << toplam << endl;
	cout << "Ortalama: " << ort << endl;
	cout << "En buyuk: " << enBuyuk << endl;
	cout << "En kucuk: " << enKucuk << endl;
}
