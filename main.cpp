#include "Inventory.h"
#include <iostream>
using namespace std;

int main()
{
	int ID, QTY, S, B;
	string DESC;

	do {
		cout << "\033[1;32mPlease enter the Product ID: \033[0m";
		cin >> ID;
	} while (ID < 0);
	do {
		cout << "\033[1;32mPlease enter the Product Description: \033[0m";
		cin >> DESC;
	} while (DESC.empty());
	do {
		cout << "\033[1;32mPlease enter the Product Quantity(above 0): \033[0m";
		cin >> QTY;
	} while (QTY < 0);

	Inventory p(ID, QTY, DESC);
	p.setprodID(ID);
	p.setprodDescription(DESC);
	p.setprodQTY(QTY);

	cout << "\033[2J\033[1;1H";
	cout << "\033[1;32mProduct ID: " << p.getprodID() << endl
		<< "Product Description: " << p.getprodDescription() << endl
		<< "Product Quantity: " << p.getprodQTY() << "\033[0m" << endl;
	Inventory p1 = p;
	do {
		cout << "\033[1;34mAdd the product stocks: \033[0m";
		cin >> B;
	} while (B < 0);
	do {
		cout << "\033[1;34mSell the products     : \033[0m";
		cin >> S;
	} while (S < 0);

	p.purchase(B);
	p.sale(S);
	cout << "\033[2J\033[1;1H";
	cout << "\033[1;36mYou Buy: " << B << " units and Sell: "
       << S << " units." << endl << "The total quantity is: "
       << p.getprodQTY() << " units \033[0m" << endl;
	return 0;
}