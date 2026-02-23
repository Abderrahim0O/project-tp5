#include <stdio.h>
#include <string.h>

#define MAX 100

/* ================== EX1 : PATIENT ================== */
typedef struct
{
    char nom[30];
    char prenom[30];
    int age;
} Patient;

Patient patients[MAX];
int nbPatients = 0;

void ajouterPatient()
{
    if (nbPatients < MAX)
    {
        printf("Nom: ");
        scanf("%s", patients[nbPatients].nom);
        printf("Prenom: ");
        scanf("%s", patients[nbPatients].prenom);
        printf("Age: ");
        scanf("%d", &patients[nbPatients].age);
        nbPatients++;
    }
    else
        printf("Tableau plein\n");
}

void listerPatients()
{
    for (int i = 0; i < nbPatients; i++)
        printf("%s %s %d\n", patients[i].nom, patients[i].prenom, patients[i].age);
}

void menuPatients()
{
    int ch;
    do
    {
        printf("\n--- Patients ---\n1.Ajouter\n2.Lister\n3.Retour\n");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            ajouterPatient();
            break;
        case 2:
            listerPatients();
            break;
        }
    } while (ch != 3);
}

/* ================== EX2 : CONTACT ================== */
typedef struct
{
    char nom[30];
    char tel[20];
} Contact;

Contact contacts[MAX];
int nbContacts = 0;

void ajouterContact()
{
    printf("Nom: ");
    scanf("%s", contacts[nbContacts].nom);
    printf("Tel: ");
    scanf("%s", contacts[nbContacts].tel);
    nbContacts++;
}

void listerContacts()
{
    for (int i = 0; i < nbContacts; i++)
        printf("%s %s\n", contacts[i].nom, contacts[i].tel);
}

void menuContacts()
{
    int ch;
    do
    {
        printf("\n--- Contacts ---\n1.Ajouter\n2.Lister\n3.Retour\n");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            ajouterContact();
            break;
        case 2:
            listerContacts();
            break;
        }
    } while (ch != 3);
}

/* ================== EX3 : LIVRE ================== */
typedef struct
{
    char titre[30];
    char auteur[30];
    int annee;
} Livre;

Livre livres[MAX];
int nbLivres = 0;

void ajouterLivre()
{
    printf("Titre: ");
    scanf("%s", livres[nbLivres].titre);
    printf("Auteur: ");
    scanf("%s", livres[nbLivres].auteur);
    printf("Annee: ");
    scanf("%d", &livres[nbLivres].annee);
    nbLivres++;
}

void listerLivres()
{
    for (int i = 0; i < nbLivres; i++)
        printf("%s %s %d\n", livres[i].titre, livres[i].auteur, livres[i].annee);
}

void menuLivres()
{
    int ch;
    do
    {
        printf("\n--- Livres ---\n1.Ajouter\n2.Lister\n3.Retour\n");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            ajouterLivre();
            break;
        case 2:
            listerLivres();
            break;
        }
    } while (ch != 3);
}

/* ================== EX4 : ETUDIANT ================== */
typedef struct
{
    char nom[30];
    float note1, note2;
} Etudiant;

Etudiant etudiants[MAX];
int nbEtudiants = 0;

float moyenne(Etudiant e)
{
    return (e.note1 + e.note2) / 2;
}

void ajouterEtudiant()
{
    printf("Nom: ");
    scanf("%s", etudiants[nbEtudiants].nom);
    printf("Note1: ");
    scanf("%f", &etudiants[nbEtudiants].note1);
    printf("Note2: ");
    scanf("%f", &etudiants[nbEtudiants].note2);
    nbEtudiants++;
}

void listerEtudiants()
{
    for (int i = 0; i < nbEtudiants; i++)
        printf("%s Moyenne=%.2f\n", etudiants[i].nom, moyenne(etudiants[i]));
}

void menuEtudiants()
{
    int ch;
    do
    {
        printf("\n--- Etudiants ---\n1.Ajouter\n2.Lister\n3.Retour\n");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            ajouterEtudiant();
            break;
        case 2:
            listerEtudiants();
            break;
        }
    } while (ch != 3);
}

/* ================== EX5 : PRODUIT ================== */
typedef struct
{
    char ref[20];
    int qte;
} Produit;

Produit produits[MAX];
int nbProduits = 0;

void ajouterProduit()
{
    printf("Reference: ");
    scanf("%s", produits[nbProduits].ref);
    printf("Quantite: ");
    scanf("%d", &produits[nbProduits].qte);
    nbProduits++;
}

void listerProduits()
{
    for (int i = 0; i < nbProduits; i++)
        printf("%s %d\n", produits[i].ref, produits[i].qte);
}

void menuProduits()
{
    int ch;
    do
    {
        printf("\n--- Produits ---\n1.Ajouter\n2.Lister\n3.Retour\n");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            ajouterProduit();
            break;
        case 2:
            listerProduits();
            break;
        }
    } while (ch != 3);
}

/* ================== EX6 : FILM ================== */
typedef struct
{
    char titre[30];
    char genre[20];
} Film;

Film films[MAX];
int nbFilms = 0;

void ajouterFilm()
{
    printf("Titre: ");
    scanf("%s", films[nbFilms].titre);
    printf("Genre: ");
    scanf("%s", films[nbFilms].genre);
    nbFilms++;
}

void listerFilms()
{
    for (int i = 0; i < nbFilms; i++)
        printf("%s %s\n", films[i].titre, films[i].genre);
}

void menuFilms()
{
    int ch;
    do
    {
        printf("\n--- Films ---\n1.Ajouter\n2.Lister\n3.Retour\n");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            ajouterFilm();
            break;
        case 2:
            listerFilms();
            break;
        }
    } while (ch != 3);
}

/* ================== MAIN ================== */

int main()
{
    int choix;
    do
    {
        printf("\n====== MENU TP5 ======\n");
        printf("1.Patients\n2.Contacts\n3.Livres\n4.Etudiants\n5.Produits\n6.Films\n7.Quitter\n");
        scanf("%d", &choix);

        switch (choix)
        {
        case 1:
            menuPatients();
            break;
        case 2:
            menuContacts();
            break;
        case 3:
            menuLivres();
            break;
        case 4:
            menuEtudiants();
            break;
        case 5:
            menuProduits();
            break;
        case 6:
            menuFilms();
            break;
        }
    } while (choix != 7);

    return 0;
}