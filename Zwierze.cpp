#include "Zwierze.h"

void Zwierze::akcja() {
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
	//chodzi
}
int Zwierze::czyOdstrasza(Organizm* org) {
	return 0;
}
int Zwierze::ucieczka() {
	return 0;
}
void Zwierze::kolizja(Organizm* org,int mx,int my) {
		if (sila >= org->GetSila()) {
			if (org->czyOdstrasza(this)) {}
			else if (org->ucieczka()) {
					if (this->mojS->sprLok(x, y + 1) == 0) {
						org->SetY(org->GetY()+1);
					}
					else if (this->mojS->sprLok(x + 1, y) == 0) {
						org->SetX(org->GetX() + 1);
					}
					else if (this->mojS->sprLok(x - 1, y) == 0) {
						org->SetX(org->GetX() -1);
					}
					else if (this->mojS->sprLok(x, y - 1) == 0) {
						org->SetY(org->GetY() - 1);
					}
					else mojS->zabijOrganizm(org);
					x = mx;
					y = my;
				}
			else
			{
				mojS->zabijOrganizm(org);
				x = mx;
				y = my;
			}
		}
		else mojS->zabijOrganizm(this);
	//walka
}
string Zwierze::gatunek() {
	return "zwierze";
}
