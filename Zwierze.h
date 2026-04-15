#pragma once
#include "Organizm.h"
#include <iostream>
using namespace std;
class Zwierze : public Organizm{
public:
	virtual void akcja() override;
	virtual void kolizja(Organizm* org,int mx,int my) override;
	virtual void rozmnazanie(int mx,int my)=0;
	virtual void rysowanie() = 0;
	virtual int ucieczka() override;
	virtual int czyOdstrasza(Organizm* org) override;
	virtual string gatunek();
};