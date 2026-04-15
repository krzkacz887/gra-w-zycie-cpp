#include "Czlowiek.h"

Czlowiek::Czlowiek(int x, int y, Swiat* mojS) {
	this->sila = 5;
	this->ini = 4;
	this->mojS = mojS;
	this->x = x;
	this->y = y;
	this->mojS->msg("urodzil sie czlowiek na polu " + to_string(x) + ", " + to_string(y));
}

int Czlowiek::czyOdstrasza(Organizm* org) {
	if (mojS->GetStan() == 2) return 1;
	else return 0;
}

int Czlowiek::GetzX() const {
	return zx;
}
int Czlowiek::GetzY() const {
	return zy;
}
void Czlowiek::ruch(int zx,int zy) {
	int mx = zx + x, my = zy + y;
	int wyn = mojS->sprLok(mx, my);
	if (wyn == 2) {//jest inne zwierze
		if (mojS->getOrg(mx, my)->gatunek() == gatunek()) this->rozmnazanie(mx, my);//jest w kazdym zwierzu
		else kolizja(this->mojS->getOrg(mx, my), mx, my);
	}
	else if (wyn == 0) {//jest puste
		x = mx;
		y = my;
	}
	//chodzi
}

void Czlowiek::akcja() {}
void Czlowiek::rozmnazanie(int mx,int my) {
	if (this->mojS->sprLok(x, y + 1) == 0)this->mojS->dodajOrganizm(new Czlowiek(x, y+1, mojS));
	//robi nowego lisa
}
void Czlowiek::rysowanie() {
	gotoxy(this->x, this->y);
	textcolor(BLUE);
	cputs("B");
	textcolor(WHITE);
}
string Czlowiek::gatunek() {
	return "czlowiek";
}