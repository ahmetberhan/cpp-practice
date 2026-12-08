// ============================================================================
//  04.06 — Kabarcık Sıralaması (Bubble Sort)
// ----------------------------------------------------------------------------
//  Açıklama : Diziyi komşu elemanları karşılaştırarak küçükten büyüğe sıralar.
//  Konular  : Diziler, iç içe for döngüleri, takas (swap)
// ============================================================================

#include <iostream>
using namespace std;

int main()
{
	const int N = 5;

	int d[N];

	cout << "Lutfen dizinin elemanlarini giriniz. ";

	for (int i = 0; i < N; i++)
	{
		cin >> d[i];
	}

	// Her turun sonunda kalanların en büyüğü sona yerleşir,
	// bu yüzden iç döngü her turda bir adım daha kısa döner.
	for (int tur = 0; tur < N - 1; tur++)
	{
		for (int i = 0; i < N - 1 - tur; i++)
		{
			if (d[i] > d[i + 1])
			{
				int gecici = d[i];
				d[i] = d[i + 1];
				d[i + 1] = gecici;
			}
		}
	}

	cout << "Siralanmis dizi: ";

	for (int i = 0; i < N; i++)
	{
		cout << d[i] << " ";
	}
	cout << endl;
}
