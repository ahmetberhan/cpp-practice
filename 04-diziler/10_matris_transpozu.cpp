// ============================================================================
//  04.10 — Matrisin Transpozu
// ----------------------------------------------------------------------------
//  Açıklama : 3x3 bir matrisi ve transpozunu (satır ve sütunların yer değiştirmiş
//             hali) yazdırır.
//  Konular  : İki boyutlu diziler, satır / sütun indisleri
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

	cout << "--- Matris ---\n\n";

	for (int s = 0; s < N; s++)
	{
		for (int t = 0; t < N; t++)
		{
			cout << "[" << matris[s][t] << "] ";
		}

		cout << endl;
	}

	cout << "\n--- Matrisin Transpozu ---\n\n";

	// İndisler ters sırayla okunur: [s][t] yerine [t][s].
	for (int s = 0; s < N; s++)
	{
		for (int t = 0; t < N; t++)
		{
			cout << "[" << matris[t][s] << "] ";
		}
		cout << endl;
	}
}
