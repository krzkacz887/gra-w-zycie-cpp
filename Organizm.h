#pragma once
#include <iostream>
#include <cstdlib>
#include <string>
#include "conio2.h"
#include "Swiat.h"
using namespace std;
class Swiat;
struct lokacje
{
	int x;
	int y;
};
class Organizm {
protected:
	int sila;
	int ini;
	int x,y;
	Swiat* mojS;
public:
	virtual void akcja() = 0;
	virtual void kolizja(Organizm* org,int mx,int my) = 0;
	virtual void rysowanie() = 0;
	virtual string gatunek() = 0;
	int GetX() const;
	int GetY() const;
	int GetSila() const;
	int GetIni() const;
	virtual void ruch(int x, int y);
	void SetSila(int sila);
	void SetX(int x);
	void SetY(int y);
	virtual int czyOdstrasza(Organizm* org) = 0;
	virtual int ucieczka() = 0;
	virtual void rozmnazanie(int mx, int my) = 0;
	lokacje znajdzMnoz(int x, int y, int mx, int my);
	~Organizm();
};