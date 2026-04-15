#pragma once
#include "Zwierze.h"
#include "Organizm.h"
#include <iostream>
using namespace std;
class Swiat;

class Owca : public Zwierze{
public:
	Owca(int x, int y, Swiat* mojS);
	void rysowanie() override;
	void rozmnazanie(int mx, int my) override;
	string gatunek() override;
};