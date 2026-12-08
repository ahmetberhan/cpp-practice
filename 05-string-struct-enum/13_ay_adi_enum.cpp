// ============================================================================
//  05.13 — Numaradan Ay Adı (enum)
// ----------------------------------------------------------------------------
//  Açıklama : 1-12 arasında girilen numaraya karşılık gelen ayın adını yazdırır.
//  Konular  : enum, switch / case / default
// ============================================================================

#include <iostream>
using namespace std;

// OCAK = 1 verildiği için sonraki aylar sırayla 2, 3, ... 12 değerini alır.
enum Ay {
	OCAK = 1, SUBAT, MART, NISAN, MAYIS, HAZIRAN,
	TEMMUZ, AGUSTOS, EYLUL, EKIM, KASIM, ARALIK
};

int main()
{
	int ayNo;
	cout << "Ay numarasini giriniz (1-12): ";
	cin >> ayNo;

	switch (ayNo) {
	case OCAK:    cout << "Ocak\n";    break;
	case SUBAT:   cout << "Subat\n";   break;
	case MART:    cout << "Mart\n";    break;
	case NISAN:   cout << "Nisan\n";   break;
	case MAYIS:   cout << "Mayis\n";   break;
	case HAZIRAN: cout << "Haziran\n"; break;
	case TEMMUZ:  cout << "Temmuz\n";  break;
	case AGUSTOS: cout << "Agustos\n"; break;
	case EYLUL:   cout << "Eylul\n";   break;
	case EKIM:    cout << "Ekim\n";    break;
	case KASIM:   cout << "Kasim\n";   break;
	case ARALIK:  cout << "Aralik\n";  break;
	default:      cout << "Gecersiz ay numarasi!\n";
	}
}
