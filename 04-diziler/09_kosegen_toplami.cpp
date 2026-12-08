// ============================================================================
//  04.09 — Matrisin Köşegenler Toplamı
// ----------------------------------------------------------------------------
//  Açıklama : 3x3 bir matrisin iki köşegeni üzerindeki elemanları toplar. Ortadaki
//             eleman yalnızca bir kez sayılır.
//  Konular  : İki boyutlu diziler, iç içe for döngüleri
// ============================================================================

#include <iostream>
using namespace std;

int main()
{
	const int N = 3;

	int matris[N][N] = {
		{1, 2, 3},
		{4, 5, 6},
		{7, 8, 9}
	};

	for (int s = 0; s < N; s++) {
		for (int t = 0; t < N; t++)
		{
			cout << "[" << matris[s][t] << "] ";
		}

		cout << endl;
	}

	int toplam(0);

	for (int i = 0; i < N; i++)
	{
		toplam += matris[i][i];                 // Ana köşegen

		// İki köşegen ortada kesişir; aynı eleman iki kez eklenmemeli.
		if (i != N - 1 - i)
		{
			toplam += matris[i][N - 1 - i];     // Yan köşegen
		}
	}

	cout << "Matrisin kosegenler toplami: " << toplam << " dir." << endl;
}
