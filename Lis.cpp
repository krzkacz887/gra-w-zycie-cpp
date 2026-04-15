#include "Lis.h"

Lis::Lis(int x, int y, Swiat* mojS) {
	this->sila = 3;
	this->ini = 7;
	this->mojS = mojS;
	this->x = x;
	this->y = y;
	this->mojS->msg("urodzil sie lis na polu " + to_string(x) + ", " + to_string(y));
}
void Lis::akcja() {
	int ruch = rand() % 4;
	int mx = x, my = y;
	if (ruch == 0)mx += 1;
	if (ruch == 1)mx -= 1;
	if (ruch == 2)my += 1;
	if (ruch == 3)my -= 1;
	int wyn = mojS->sprLok(mx, my);
	if (wyn == 2) {//jest inne zwierze
		if (mojS->getOrg(mx, my)->gatunek() == gatunek()) this->rozmnazanie(mx, my);//jest w kazdym zwierzu
		else if(this->mojS->getOrg(mx, my)->GetSila()<=sila) kolizja(this->mojS->getOrg(mx, my), mx, my);
	}
	else if (wyn == 0) {//jest puste
		x = mx;
		y = my;
	}
	//chodzi
}
void Lis::rozmnazanie(int mx,int my) {
	lokacje loka = znajdzMnoz(x, y, mx, my);
	if (loka.x > 0 && loka.y > 0)this->mojS->dodajOrganizm(new Lis(loka.x, loka.y, mojS));
	//robi nowego lisa
}
void Lis::rysowanie() {
	gotoxy(this->x, this->y);
	textbackground(RED);
	cputs(" ");
	textbackground(BLACK);
}
string Lis::gatunek() {
	return "lis";
}