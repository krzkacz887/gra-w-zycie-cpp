#include "Trawa.h"

Trawa::Trawa(int x, int y, Swiat* mojS) {
	this->sila = 0;
	this->ini = 0;
	this->mojS = mojS;
	this->x = x;
	this->y = y;
	this->mojS->msg("urodzila sie trawa na polu " + to_string(x) + ", " + to_string(y));
}
void Trawa::rozmnazanie(int mx,int my) {
	this->mojS->dodajOrganizm(new Trawa(mx, my, mojS));
	//robi nowa trawe
}
void Trawa::rysowanie() {
	gotoxy(this->x, this->y);
	textbackground(GREEN);
	cputs(" ");
	textbackground(BLACK);
}
string Trawa::gatunek() {
	return "trawa";
}