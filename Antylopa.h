#pragma once
#include "Zwierze.h"
#include "Organizm.h"
#include <iostream>
using namespace std;
class Swiat;

class Antylopa : public Zwierze{
public:
	Antylopa(int x, int y, Swiat* mojS);
	void rysowanie() override;
	void rozmnazanie(int mx,int my) override;
	void akcja() override;
	int ucieczka() override;
	string gatunek() override;
};