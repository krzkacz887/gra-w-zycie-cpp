#pragma once
#include "Zwierze.h"
#include "Organizm.h"
#include <iostream>
using namespace std;
class Swiat;

class Lis : public Zwierze{
public:
	Lis(int x, int y, Swiat* mojS);
	void rysowanie() override;
	void akcja() override;
	void rozmnazanie(int mx,int my) override;
	string gatunek() override;
};