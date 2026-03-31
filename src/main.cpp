#include <vector>
#include<iostream>
#include "Moteur.h"
#include "Image.h"
#include "Personnage.h"


using namespace std;

int main(int, char**) // Version special du main, ne pas modifier
{
  // Initialisation du jeu
  Moteur moteur("Mon super jeu vidéo");
  Image fond;
  Image personnageimage;

  try {
    // TODO: charger images, creer personnages, etc.
  fond = Image (moteur,"assets/fond.png");
  /*Image coffre(moteur,"assets/coffre_ferme.png");
  Image coffre_ouvert(moteur,"assets/coffre_ouvert.png");*/
  personnageimage =Image (moteur,"assets/personnages.png");

     } catch (const runtime_error &e) {
        cout << "Erreur : " << e.what() << endl;
    }

  bool quitter = false;
  Personnage hero(personnageimage,0,0);


 /*
  bool etatcoffre= false;
  //  coordonnées
  int position_coffre_y =0;
  int position_coffre_x=0;*/


  // Boucle de jeu, appelee a chaque fois que l'ecran doit etre mis a jour
  // (en general, 60 fois par seconde)
  while (!quitter)
  {
    // I. Gestion des evenements
    Evenement evenement = moteur.evenementRecu();
    while (evenement != AUCUN)
    {
      switch (evenement)
      {
        // QUITTER = croix de la fenetre ou Echap
        case QUITTER_APPUYE:
          quitter = true;
          break;
        // TODO: gerer les autres evenements
         case DROITE_APPUYE:
            hero.allerDroite();
            break;
        case GAUCHE_APPUYE:
            hero.allerGauche();
            break;
        case HAUT_APPUYE:
            hero.allerHaut();
            break;
        case BAS_APPUYE:
            hero.allerBas();
            break;
         default:
          break;
      }

      evenement = moteur.evenementRecu();
    }

    // II. Mise à jour de l'état du jeu






    // TODO: faire bouger vos personnages, etc.

    // III. Generation de l'image à afficher



    moteur.initialiserRendu(); // efface ce qui avait ete affiche precedemment et reinitalise en ecran noir

    // TODO: afficher vos personnages, objets, etc.
    fond.dessiner(0,0);
    hero.dessine_personnage();


    //Coffre ouvert
    /*if (etatcoffre){
        coffre_ouvert.dessiner(position_coffre_x,position_coffre_y);
    }
    else
    {
        coffre.dessiner(position_coffre_x,position_coffre_y);
    }*/

    /*
      Affiche l'image en se cadencant sur la frequence de
      rafraichissement de l'ecran (donc va en general mettre le
      programme en pause jusqu'a ce que l'ecran soit rafraichi). En
      general, 60 images fois par seconde, mais ca peut dependre du
      materiel
    */
    moteur.finaliserRendu();
  }

  return 0;
}
