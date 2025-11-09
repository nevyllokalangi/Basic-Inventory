#include "Inventory.h"
#include <iostream>
using namespace std;

Inventory::Inventory(int ID = 0, int QTY = 0, string DESC = "NO DESCRIPTION") {
  prodID = ID;
  prodQTY = QTY;
  prodDescription = DESC;
}
Inventory::Inventory(Inventory &obj) {
  prodID = obj.prodID;
  prodQTY = obj.prodQTY;
  prodDescription = obj.prodDescription;
}
Inventory::~Inventory() {
  prodID = 0;
  prodQTY = 0;
  prodDescription = "NO DESCRIPTION";
}
void Inventory::setprodID(int ID) {
  prodID = ID;
}
void Inventory::setprodDescription(string DESC) {
  prodDescription = DESC;
}
void Inventory::setprodQTY(int QTY) {
  prodQTY = QTY;
}
int Inventory::getprodID() {
  return prodID;
}
int Inventory::getprodQTY() {
  return prodQTY;
}
string Inventory::getprodDescription() {
  return prodDescription;
}
void Inventory::purchase(int B) {
  prodQTY += B;
}
void Inventory::sale(int S) {
  if (S <= prodQTY) {
    prodQTY -= S;
  }
  else {
    cout << "Not enough quantity to sell!" << endl;
  }
}