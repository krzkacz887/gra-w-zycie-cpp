#pragma once
#include "Roslina.h"
#include "Organizm.h"
#include <iostream>
using namespace std;
class Swiat;

class Mlecz : public Roslina{
public:
	Mlecz(int x, int y, Swiat* mojS);
	void rysowanie() override;
	void akcja() override;
	void rozmnazanie(int mx,int my) override;
	string gatunek() override;
};