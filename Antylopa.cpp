#include "Antylopa.h"

Antylopa::Antylopa(int x, int y, Swiat* mojS) {
	this->sila = 4;
	this->ini = 4;
	this->mojS = mojS;
	this->x = x;
	this->y = y;
	this->mojS->msg("urodzila sie antylopa na polu " + to_string(x) + ", " + to_string(y));
}

void Antylopa::akcja() {
	int ruch = rand() % 4;
	int mx = x, my = y;
	if (ruch == 0)mx += 2;
	if (ruch == 1)mx -= 2;
	if (ruch == 2)my += 2;
	if (ruch == 3)my -= 2;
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

int Antylopa::ucieczka() {
	if (rand() / 2 == 1) return 1;
	else return 0;
}
void Antylopa::rozmnazanie(int mx,int my) {
	lokacje loka = znajdzMnoz(x, y, mx, my);
	if (loka.x > 0 && loka.y > 0)this->mojS->dodajOrganizm(new Antylopa(loka.x, loka.y, mojS));
	//robi nowa antylope
}
void Antylopa::rysowanie() {
	gotoxy(this->x, this->y);
	textbackground(BROWN);
	cputs(" ");
	textbackground(BLACK);
}
string Antylopa::gatunek() {
	return "antylopa";
}