#include "Wilk.h"

Wilk::Wilk(int x, int y, Swiat* mojS) {
	this->sila = 9;
	this->ini = 5;
	this->mojS = mojS;
	this->x = x;
	this->y = y;
	this->mojS->msg("urodzil sie wilk na polu " + to_string(x) + ", " + to_string(y));
}
void Wilk::rozmnazanie(int mx,int my) {
	lokacje loka = znajdzMnoz(x, y, mx, my);
	if (loka.x > 0 && loka.y > 0)this->mojS->dodajOrganizm(new Wilk(loka.x, loka.y, mojS));
	//robi nowego wilka
}
void Wilk::rysowanie() {
	gotoxy(this->x, this->y);
	textbackground(DARKGRAY);
	cputs(" ");
	textbackground(BLACK);
}
string Wilk::gatunek() {
	return "wilk";
}