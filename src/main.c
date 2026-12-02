#include <string.h>
#include "etudiant.h"

int main(void)
{
    Etudiant e1 = { 1001, "", { 15.5, 12.0, 17.0, 14.5 } };
    Etudiant e2 = { 1002, "", { 8.0, 11.5, 9.0, 10.5 } };

    strcpy(e1.nom, "Amina Benali");
    strcpy(e2.nom, "Youssef Alaoui");

    afficher_etudiant(&e1);
    afficher_etudiant(&e2);

    return 0;
}
