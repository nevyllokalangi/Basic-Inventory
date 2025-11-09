#ifndef INVENTORY_H
#define INVENTORY_H
#include <iostream>
using namespace std;

class Inventory {
private:
  int prodID, prodQTY;
  string prodDescription;
public:
  Inventory(int, int, string);
  Inventory(Inventory &obj);
  ~Inventory();
  void setprodID(int ID);
  void setprodDescription(string DESC);
  void setprodQTY(int QTY);
  int getprodID();
  int getprodQTY();
  string getprodDescription();
  void purchase(int B);
  void sale(int S);
};

#endif