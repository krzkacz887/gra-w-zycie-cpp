#include "Jagody.h"

Jagody::Jagody(int x, int y, Swiat* mojS) {
	this->sila = 99;
	this->ini = 0;
	this->mojS = mojS;
	this->x = x;
	this->y = y;
	this->mojS->msg("urodzila sie wilcza jagoda na polu " + to_string(x) + ", " + to_string(y));
}
void Jagody::rozmnazanie(int mx,int my) {
	this->mojS->dodajOrganizm(new Jagody(mx, my, mojS));
	//robi nowa trawe
}
void Jagody::rysowanie() {
	gotoxy(this->x, this->y);
	textbackground(LIGHTMAGENTA);
	cputs(" ");
	textbackground(BLACK);
}
string Jagody::gatunek() {
	return "jagoda";
}
Jagody::~Jagody() {
	if (mojS->getOrg(x, y)->GetIni() > 0)mojS->zabijOrganizm(mojS->getOrg(x, y));
	this->mojS->msg("zabito jagoda na polu " + to_string(x) + ", " + to_string(y));
}