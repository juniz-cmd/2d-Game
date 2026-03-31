#ifndef PERSONNAGE_H
#define PERSONNAGE_H
#include <string>
#include "Image.h"

using namespace std;

class Personnage{
    Image _Imagepersonne;
    int position_personnage_x;
    int position_personnage_y;
    bool alternance_pied;
    public:
    Personnage(Image image, int x,int y);
    void dessine_personnage();
    void allerDroite();
    void allerGauche();
    void allerHaut();
    void allerBas();
    bool bordAtteint(int x, int y, const string& direction );

};


#endif // PERSONNAGE_H
