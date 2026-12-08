// ============================================================================
//  04.12 — Matrisin En Büyük Elemanı ve Konumu
// ----------------------------------------------------------------------------
//  Açıklama : 3x3 bir matristeki en büyük elemanı ve bulunduğu satır / sütunu bulur.
//  Konular  : İki boyutlu diziler, en büyük değer arama
// ============================================================================

#include <iostream>
using namespace std;

int main()
{
	const int N = 3;

	int matris[N][N] = {
		{21, 43, 32},
		{45, 89, 63},
		{72, 68, 26}
	};

	for (int s = 0; s < N; s++) {
		for (int t = 0; t < N; t++) {
			cout << "[" << matris[s][t] << "]\t";
		}
		cout << "\n";
	}

	int enBuyuk = matris[0][0];
	int maxSatir(0);
	int maxSutun(0);

	for (int s = 0; s < N; s++) {
		for (int t = 0; t < N; t++) {
			// Daha büyük bir eleman bulununca değer ve konum birlikte güncellenir.
			if (enBuyuk < matris[s][t])
			{
				enBuyuk = matris[s][t];
				maxSatir = s;
				maxSutun = t;
			}
		}
	}

	cout << "\nEn buyuk eleman: " << enBuyuk
	     << " (Konumu: [" << maxSatir << "][" << maxSutun << "])" << endl;
}
