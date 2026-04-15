#pragma once
#include "Zwierze.h"
#include <iostream>
using namespace std;
class Swiat;

class Czlowiek : public Zwierze{
private:
	int zx = 0, zy = 0;
public:
	Czlowiek(int x, int y, Swiat* mojS);
	int GetzX() const;
	int GetzY() const;
	void ruch(int zx, int zy);
	void rysowanie() override;
	void akcja() override;
	int czyOdstrasza(Organizm* org) override;
	void rozmnazanie(int mx,int my);
	string gatunek() override;
};