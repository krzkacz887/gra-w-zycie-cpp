#pragma once
#include "Organizm.h"
#include "conio2.h"
#include <iostream>
#include <vector>
using namespace std;
class Organizm;

class Swiat {
private:
	int czyZyje = 1;
	int x, y;
	int linia = 0;
	int stanB = 1;
	int licznik = 5;
	vector <Organizm*> Organizmy;
	Organizm* czlek;
public:
	Swiat(int x, int y);
	void basic();
	int GetX() const;
	int GetY() const;
	int GetStan() const;
	int GetLicznik() const;
	int GetCzyZyje() const;
	Organizm* getCzlowiek();
	void SetX(int x);
	void SetY(int y);
	//////////
	void kolejnosc();
	void setStan(int stan);
	void setLicznik(int licznik);
	void startP();
	void msg(string);
	void wykonajTure();
	void rysujSwiat();
	int sprLok(int x, int y);
	Organizm* getOrg(int x,int y);
	void zapisP();
	void wczytP();
	void zabijOrganizm(Organizm* org);
	void dodajOrganizm(Organizm* org);
	~Swiat();
};