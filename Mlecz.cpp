#include "Mlecz.h"

Mlecz::Mlecz(int x, int y, Swiat* mojS) {
	this->sila = 0;
	this->ini = 0;
	this->mojS = mojS;
	this->x = x;
	this->y = y;
	this->mojS->msg("urodzil sie mlecz na polu " + to_string(x) + ", " + to_string(y));
}
void Mlecz::akcja() {
	for (int i = 0; i < 3; i++) {
		if (rand() % 5 < 2) {
			int ruch = rand() % 4;
			int mx = x, my = y;
			if (ruch == 0)mx += 1;
			if (ruch == 1)mx -= 1;
			if (ruch == 2)my += 1;
			if (ruch == 3)my -= 1;
			int wyn = mojS->sprLok(mx, my);
			if (wyn == 2) {//jest inne zwierze
				kolizja(this->mojS->getOrg(mx, my), mx, my);
			}
			else if (wyn == 0) {//jest puste
				rozmnazanie(mx, my);
			}
		}
	}
	//chodzi
}
void Mlecz::rozmnazanie(int mx,int my) {
	this->mojS->dodajOrganizm(new Mlecz(mx, my, mojS));
	//robi nowa trawe
}
void Mlecz::rysowanie() {
	gotoxy(this->x, this->y);
	textcolor(YELLOW);
	cputs("M");
	textcolor(WHITE);
}
string Mlecz::gatunek() {
	return "mlecz";
}