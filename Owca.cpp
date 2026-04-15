#include "Owca.h"

Owca::Owca(int x, int y, Swiat* mojS) {
	this->sila = 4;
	this->ini = 4;
	this->mojS = mojS;
	this->x = x;
	this->y = y;
	this->mojS->msg("urodzila sie owca na polu " + to_string(x) + ", " + to_string(y));
}
void Owca::rozmnazanie(int mx, int my) {
	lokacje loka = znajdzMnoz(x, y, mx, my);
	if(loka.x>0 && loka.y>0)this->mojS->dodajOrganizm(new Owca(loka.x, loka.y, mojS));
	//robi nowa owce
}
void Owca::rysowanie() {
	gotoxy(this->x, this->y);
	textbackground(WHITE);
	cputs(" ");
	textbackground(BLACK);
}
string Owca::gatunek() {
	return "owca";
}
