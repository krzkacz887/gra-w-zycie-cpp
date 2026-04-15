#pragma once
#include "Roslina.h"
#include "Organizm.h"
#include <iostream>
using namespace std;
class Swiat;

class Guarana : public Roslina{
public:
	Guarana(int x, int y, Swiat* mojS);
	void rysowanie() override;
	void kolizja(Organizm* org, int mx, int my) override;
	void rozmnazanie(int mx,int my) override;
	string gatunek() override;
	~Guarana();
};