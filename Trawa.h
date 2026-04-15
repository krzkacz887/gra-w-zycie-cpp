#pragma once
#include "Roslina.h"
#include "Organizm.h"
#include <iostream>
using namespace std;
class Swiat;

class Trawa : public Roslina{
public:
	Trawa(int x, int y, Swiat* mojS);
	void rysowanie() override;
	void rozmnazanie(int mx,int my) override;
	string gatunek() override;
};