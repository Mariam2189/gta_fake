#include <stdio.h>

struct p
{
    // on initialise jamais un struct il permet de definir un type sans avoir a se repeter
    // l'ordre de declaration des types a une importance
    //definition d'un personnage
    char nom ;
    // vitesse
    float vx ;
    float vy ;
    int pv ;// point de vie
    // position
    int x ;
    int y ;
    float argent;
    int force;
};

// typedef est pour redefinir un type
typedef struct p  Personnage;


void presentation(Personnage perso)
{
  printf ("Bonjour je m'apelle %c\n", perso.nom);
  printf("Je suis a la position (%d,%d)\n",perso.x,perso.y);
  printf("J'ai %.2f dollars sur moi \n", perso.argent);
  printf("\n");
}
void deplacer(Personnage *p){
    p->x +=1;  // (*p).x +=1;
    p->y +=1;  // (*p).x +=1;
}

void frapper(Personnage* cible, Personnage agresseur)
{
    printf("%c frappe %c\n", agresseur.nom,cible->nom);
    cible->pv = cible ->pv -agresseur.force;
}

int main(void)
{
    Personnage jason ={'J',0.0f,0.0f,5,0,0,10.0f,1};
    Personnage lucia ={'L',0.0f,0.0f,5,0,0,100000.0f,4};


    printf("%d\n",sizeof(jason));


    presentation(jason);
    presentation(lucia);

    deplacer(&jason);
    presentation(jason);
    frapper(&jason,lucia);








    return 0;
}
