#include <iostream>
#include <string>
using namespace std;
void main()
{
	string kopekadi;
	int kopekyasi;
	cout << "Kopeginizin adini giriniz:";
	cin >> kopekadi;
	cout << "Kopeginizin yasini giriniz:";
	cin >> kopekyasi;
	cout << kopekadi << "'in insan yasi:" << kopekyasi * 7;
}