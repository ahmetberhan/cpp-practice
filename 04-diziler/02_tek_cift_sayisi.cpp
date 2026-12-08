// ============================================================================
//  04.02 — Dizideki Tek ve Çift Sayıların Adedi
// ----------------------------------------------------------------------------
//  Açıklama : 5 elemanlı bir dizide kaç tane tek, kaç tane çift sayı olduğunu bulur.
//  Konular  : Diziler, % (mod) operatörü, sayaç değişkenleri
// ============================================================================

#include <iostream>
using namespace std;

int main()
{
	const int N = 5;
	int d[N];

	cout << "Lutfen " << N << " adet sayi giriniz: ";

	for (int i = 0; i < N; i++)
	{
		cin >> d[i];
	}

	int tekSayi(0), ciftSayi(0);

	for (int i = 0; i < N; i++)
	{
		// 2'ye bölümünden kalan 0 ise sayı çifttir.
		if (d[i] % 2 == 0)
		{
			ciftSayi++;
		}
		else
		{
			tekSayi++;
		}
	}

	cout << "Cift sayi adedi: " << ciftSayi << endl;
	cout << "Tek sayi adedi: " << tekSayi << endl;
}
