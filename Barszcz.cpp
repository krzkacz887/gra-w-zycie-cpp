#include "Barszcz.h"

Barszcz::Barszcz(int x, int y, Swiat* mojS) {
	this->sila = 0;
	this->ini = 0;
	this->mojS = mojS;
	this->x = x;
	this->y = y;
	this->mojS->msg("urodzila sie guarana na polu " + to_string(x) + ", " + to_string(y));
}

void Barszcz::akcja() {
	if (rand() % 100 < 5) {
		int ruch = rand() % 4;
		int mx = x, my = y;
		if (ruch == 0)mx += 1;
		if (ruch == 1)mx -= 1;
		if (ruch == 2)my += 1;
		if (ruch == 3)my -= 1;
		int wyn = mojS->sprLok(mx, my);
		if (wyn == 2) {//jest inne zwierze
			if (this->gatunek() != this->mojS->getOrg(mx, my)->gatunek())kolizja(this->mojS->getOrg(mx, my), mx, my);
		}
		else if (wyn == 0) {//jest puste
			rozmnazanie(mx, my);
		}
	}
	
	if (this->mojS->sprLok(x + 1, y)==1) {
		if(this->mojS->getOrg(x + 1, y)->GetIni() > 0)mojS->zabijOrganizm(mojS->getOrg(x + 1, y));
	}
	if (this->mojS->sprLok(x - 1, y) == 1) {
		if (this->mojS->getOrg(x - 1, y)->GetIni() > 0)mojS->zabijOrganizm(mojS->getOrg(x - 1, y));
	}
	if (this->mojS->sprLok(x, y+1) == 1) {
		if (this->mojS->getOrg(x, y+1)->GetIni() > 0)mojS->zabijOrganizm(mojS->getOrg(x, y+1));
	}
	if (this->mojS->sprLok(x, y-1) == 1) {
		if (this->mojS->getOrg(x, y-1)->GetIni() > 0)mojS->zabijOrganizm(mojS->getOrg(x, y-1));
	}
	//if (this->mojS->getOrg(x - 1, y)->GetIni() > 0)mojS->zabijOrganizm(mojS->getOrg(x - 1, y));
	//if (this->mojS->getOrg(x , y+1)->GetIni() > 0)mojS->zabijOrganizm(mojS->getOrg(x , y+1));
	//if (this->mojS->getOrg(x , y-1)->GetIni() > 0)mojS->zabijOrganizm(mojS->getOrg(x, y-1));
	//chodzi
	
}

void Barszcz::kolizja(Organizm* org, int mx, int my) {
	if (org->GetIni() > 0)mojS->zabijOrganizm(org);
}
void Barszcz::rozmnazanie(int mx,int my) {
	this->mojS->dodajOrganizm(new Barszcz(mx, my, mojS));
	//robi nowa trawe
}
void Barszcz::rysowanie() {
	gotoxy(this->x, this->y);
	cputs("B");
}
string Barszcz::gatunek() {
	return "barszcz";
}
Barszcz::~Barszcz() {
	//if(mojS->getOrg(x, y)->GetIni()>0)mojS->zabijOrganizm(mojS->getOrg(x, y));
	//this->mojS->msg("zabito barszcz sosnowskiego na polu " + to_string(x) + ", " + to_string(y));
}