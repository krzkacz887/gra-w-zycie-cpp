#pragma once
#include "Zwierze.h"
#include "Organizm.h"
#include <iostream>
using namespace std;
class Swiat;

class Zolw : public Zwierze{
public:
	Zolw(int x, int y, Swiat* mojS);
	void rysowanie() override;
	void rozmnazanie(int mx,int my) override;
	int czyOdstrasza(Organizm* org) override;
	void akcja() override;
	string gatunek() override;
};