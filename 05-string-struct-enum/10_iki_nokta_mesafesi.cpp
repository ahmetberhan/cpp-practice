// ============================================================================
//  05.10 — İki Nokta Arası Mesafe
// ----------------------------------------------------------------------------
//  Açıklama : Koordinatları girilen iki nokta arasındaki uzaklığı hesaplar.
//  Formül   : mesafe = √((x1 - x2)² + (y1 - y2)²)
//  Konular  : struct, sqrt (<cmath>)
// ============================================================================

#include <iostream>
#include <cmath>        // sqrt ve abs için
using namespace std;

struct Nokta
{
	double x;
	double y;
};

int main()
{
	Nokta n1;

	cout << "Lutfen birinci noktanin x degerini giriniz. ";
	cin >> n1.x;

	cout << "Lutfen birinci noktanin y degerini giriniz. ";
	cin >> n1.y;

	Nokta n2;

	cout << "Lutfen ikinci noktanin x degerini giriniz. ";
	cin >> n2.x;

	cout << "Lutfen ikinci noktanin y degerini giriniz. ";
	cin >> n2.y;

	double xfark = n1.x - n2.x;
	double yfark = n1.y - n2.y;

	// Pisagor teoremi
	double mesafe = sqrt((xfark * xfark) + (yfark * yfark));

	cout << "Iki nokta arasi mesafe: " << mesafe << endl;
}
