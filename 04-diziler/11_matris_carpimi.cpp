// ============================================================================
//  04.11 — İki Matrisin Çarpımı
// ----------------------------------------------------------------------------
//  Açıklama : 2x2 iki matrisi çarpar ve sonucu yazdırır.
//  Formül   : C[s][t] = A[s][0] * B[0][t] + A[s][1] * B[1][t]
//  Konular  : İki boyutlu diziler, üç iç içe for döngüsü
// ============================================================================

#include <iostream>
using namespace std;

int main()
{
	const int N = 2;
	int A[N][N] = { {1, 2}, {3, 4} };
	int B[N][N] = { {5, 6}, {7, 8} };
	int C[N][N] = {};       // Toplama yapılacağı için tüm elemanlar 0'dan başlar

	cout << "--- Matris A ---\n";
	for (int s = 0; s < N; s++) {
		for (int t = 0; t < N; t++) {
			cout << "[" << A[s][t] << "]\t";
		}
		cout << "\n";
	}

	cout << "\n--- Matris B ---\n";
	for (int s = 0; s < N; s++) {
		for (int t = 0; t < N; t++) {
			cout << "[" << B[s][t] << "]\t";
		}
		cout << "\n";
	}

	// s: A'nın satırı, t: B'nin sütunu, k: eşleşen elemanlar
	for (int s = 0; s < N; s++) {
		for (int t = 0; t < N; t++) {
			for (int k = 0; k < N; k++) {
				C[s][t] += A[s][k] * B[k][t];
			}
		}
	}

	cout << "\n--- Carpim Sonucu (A x B) ---\n";
	for (int s = 0; s < N; s++) {
		for (int t = 0; t < N; t++) {
			cout << "[" << C[s][t] << "]\t";
		}
		cout << "\n";
	}
}
