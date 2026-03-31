#include <SDL_image.h>
#include "SDL.h"
#include "Personnage.h"

using namespace std;


// constructeur vide



Personnage::Personnage(Image image, int x, int y):
    _Imagepersonne(image), position_personnage_x(x), position_personnage_y(y),alternance_pied(true)
{
    cout << "Construction d'un Personnage a (" << x << ", " << y << ")" << endl;
    //Question 9
    _Imagepersonne.selectionnerRectangle(4*16,0*16,16,16);
}


void Personnage::dessine_personnage()
{
    _Imagepersonne.dessiner(position_personnage_x,position_personnage_y);
}

void Personnage::allerDroite()
{
    _Imagepersonne.selectionnerRectangle(4*16,2*16,16,16);
    if (!bordAtteint(position_personnage_x, position_personnage_y, "droite"))
    {

        _Imagepersonne.selectionnerRectangle(3*16,2*16,16,16);
        position_personnage_x += 16; // Déplace de 16 pixels vers la droite
        cout << "Personnage déplacé à droite : (" << position_personnage_x
             << ", " << position_personnage_y << ")" << endl;

    }
    else
    {
        cout << "Déplacement à droite impossible : limite atteinte." << endl;
    }
}

void Personnage::allerGauche()
{
    _Imagepersonne.selectionnerRectangle(4*16,1*16,16,16);
    if (!bordAtteint(position_personnage_x, position_personnage_y, "gauche"))
    {
        _Imagepersonne.selectionnerRectangle(3*16,1*16,16,16);
        position_personnage_x -= 16;

        if (alternance_pied)
        {
            _Imagepersonne.selectionnerRectangle(3 * 16, 1 * 16, 16, 16);  // Pied droit devant
        }
        else
        {
            _Imagepersonne.selectionnerRectangle(5 * 16, 1 * 16, 16, 16);  // Pied gauche devant
        }
        cout << "Personnage déplacé à gauche : (" << position_personnage_x
             << ", " << position_personnage_y << ")" << endl;

        alternance_pied = !alternance_pied;

    }
    else
    {
        cout << "Déplacement à gauche impossible : limite atteinte." << endl;
         if (alternance_pied)
        {
            _Imagepersonne.selectionnerRectangle(3 * 16, 1 * 16, 16, 16);  // Pied droit devant
        }
        else
        {
            _Imagepersonne.selectionnerRectangle(5 * 16, 1 * 16, 16, 16);  // Pied gauche devant
        }
       alternance_pied = !alternance_pied;

    }
}

void Personnage::allerHaut()
{
    if (!bordAtteint(position_personnage_x, position_personnage_y, "haut"))
    {
        position_personnage_y -= 16; // Déplace de 16 pixels vers le haut
        cout << "Personnage déplacé en haut : (" << position_personnage_x
             << ", " << position_personnage_y << ")" << endl;
    }
    else
    {
        cout << "Déplacement en haut impossible : limite atteinte." << endl;
    }
}

void Personnage::allerBas()
{
    if (!bordAtteint(position_personnage_x, position_personnage_y, "bas"))
    {
        position_personnage_y += 16; // Déplace de 16 pixels vers le bas
        cout << "Personnage déplacé en bas : (" << position_personnage_x
             << ", " << position_personnage_y << ")" << endl;
    }
    else
    {
        cout << "Déplacement en bas impossible : limite atteinte." << endl;
    }
}

bool Personnage::bordAtteint(int x, int y, const string& direction)
{
    if (direction == "droite")
    {
        // Limite droite (144 par exemple)
        return (x >= 144);
    }
    else if (direction == "gauche")
    {
        // Limite gauche (0)
        return (x <= 0);
    }
    else if (direction == "haut")
    {
        // Limite haute (0)
        return (y <= 0);
    }
    else if (direction == "bas")
    {
        // Limite basse (112 par exemple)
        return (y >= 112);
    }
    else
    {
        // Direction invalide
        return false;
    }
}
