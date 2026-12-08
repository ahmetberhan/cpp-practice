// ============================================================================
//  05.11 — İki Köşesi Verilen Dikdörtgenin Alanı
// ----------------------------------------------------------------------------
//  Açıklama : Sol alt ve sağ üst köşesi girilen dikdörtgenin alanını hesaplar.
//  Formül   : alan = |genişlik * yükseklik|
//  Konular  : İç içe struct, abs
// ============================================================================

#include <iostream>
#include <cmath>        // sqrt ve abs için
using namespace std;

struct Nokta
{
	double x;
	double y;
};

// Dikdörtgen, çapraz iki köşe noktasıyla tanımlanır.
struct Dikdortgen
{
	Nokta kose1;
	Nokta kose2;
};

int main()
{
	Dikdortgen d;

	cout << "Sol alt kosenin x ve y degerlerini giriniz: ";
	cin >> d.kose1.x >> d.kose1.y;

	cout << "Sag ust kosenin x ve y degerlerini giriniz: ";
	cin >> d.kose2.x >> d.kose2.y;

	double genislik = d.kose2.x - d.kose1.x;
	double yukseklik = d.kose2.y - d.kose1.y;

	// Köşeler ters sırada girilse bile alan pozitif çıkar.
	double alan = abs(genislik * yukseklik);

	cout << "Dikdortgenin alani: " << alan << endl;
}
