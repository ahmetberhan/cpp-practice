// ============================================================================
//  04.03 — Diziyi Ters Çevirme
// ----------------------------------------------------------------------------
//  Açıklama : Dizinin elemanlarını ikinci bir dizi kullanmadan ters sıraya çevirir.
//  Konular  : Diziler, geçici değişkenle takas (swap)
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

	// Baştaki ve sondaki elemanlar karşılıklı yer değiştirir.
	// Yarıya kadar gitmek yeterlidir; devam edilirse dizi eski haline döner.
	for (int i = 0; i < N / 2; i++)
	{
		int gecici = d[i];

		d[i] = d[N - 1 - i];
		d[N - 1 - i] = gecici;
	}

	cout << "Dizinin ters hali: ";

	for (int i = 0; i < N; i++) {
		cout << d[i] << " ";
	}
	cout << endl;
}
