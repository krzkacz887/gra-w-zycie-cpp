#include "Zolw.h"

Zolw::Zolw(int x, int y, Swiat* mojS) {
	this->sila = 2;
	this->ini = 1;
	this->mojS = mojS;
	this->x = x;
	this->y = y;
	this->mojS->msg("urodzil sie zolw na polu "+to_string(x)+", "+to_string(y));
}
void Zolw::akcja() {
	if (rand() % 4 == 0) {
		int ruch = rand() % 4;
		int mx = x, my = y;
		if (ruch == 0)mx += 1;
		if (ruch == 1)mx -= 1;
		if (ruch == 2)my += 1;
		if (ruch == 3)my -= 1;
		int wyn = mojS->sprLok(mx, my);
		if (wyn == 2) {//jest inne zwierze
			if (mojS->getOrg(mx, my)->gatunek() == gatunek()) this->rozmnazanie(mx, my);//jest w kazdym zwierzu
			else kolizja(this->mojS->getOrg(mx, my), mx, my);
		}
		else if (wyn == 0) {//jest puste
			x = mx;
			y = my;
		}
	}
	//chodzi
}
int Zolw::czyOdstrasza(Organizm* org) {
	if (org->GetSila() <= 5) return 1;
	else return 0;
}
void Zolw::rozmnazanie(int mx,int my) {
	lokacje loka = znajdzMnoz(x, y, mx, my);
	if (loka.x > 0 && loka.y > 0)this->mojS->dodajOrganizm(new Zolw(loka.x, loka.y, mojS));
	//robi nowego zolwia
}
void Zolw::rysowanie() {
	gotoxy(this->x, this->y);
	textbackground(CYAN);
	cputs(" ");
	textbackground(BLACK);
}
string Zolw::gatunek() {
	return "zolw";
}