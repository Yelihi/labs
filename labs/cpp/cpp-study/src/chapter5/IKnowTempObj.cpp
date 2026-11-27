#include "IKnowTempObj.h"
#include <iostream>
using namespace std;

Temparary::Temparary(int n) : num(n) { cout << "create obj: " << num << endl; }

Temparary::~Temparary() { cout << "destroy obj: " << num << endl; }

void Temparary::ShowTempInfo() { cout << "My name is " << num << endl; }
