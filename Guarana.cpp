#include "Guarana.h"

Guarana::Guarana(int x, int y, Swiat* mojS) {
	this->sila = 0;
	this->ini = 0;
	this->mojS = mojS;
	this->x = x;
	this->y = y;
	this->mojS->msg("urodzila sie guarana na polu " + to_string(x) + ", " + to_string(y));
}
void Guarana::kolizja(Organizm* org, int mx, int my) {
	if (mojS->getOrg(x, y)->GetIni() > 0)org->SetSila(org->GetSila() + 3);
}
void Guarana::rozmnazanie(int mx,int my) {
	this->mojS->dodajOrganizm(new Guarana(mx, my, mojS));
	//robi nowa trawe
}
void Guarana::rysowanie() {
	gotoxy(this->x, this->y);
	textcolor(RED);
	cputs("G");
	textcolor(WHITE);
}
string Guarana::gatunek() {
	return "guarana";
}
Guarana::~Guarana() {
	if(mojS->getOrg(x, y)->GetIni()>0)mojS->getOrg(x, y)->SetSila(mojS->getOrg(x, y)->GetSila() + 3);
	this->mojS->msg("zabito guarane na polu " + to_string(x) + ", " + to_string(y));
}